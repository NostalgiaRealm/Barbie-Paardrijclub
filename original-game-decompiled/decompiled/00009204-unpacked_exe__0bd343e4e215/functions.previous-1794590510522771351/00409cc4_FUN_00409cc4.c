
/* ==== FUN_00409cc4 @ 00409cc4 ==== 
 * signature: bool __register FUN_00409cc4(LPCSTR param_1, LPCSTR param_2)
 * body: 00409cc4-00409d11
 */

bool FUN_00409cc4(LPCSTR param_1,LPCSTR param_2)

{
  CHAR local_100 [256];
  
  local_100[0] = '\0';
  if (*param_2 == '\0') {
    GetProfileStringA(param_1,(LPCSTR)0x0,"",local_100,0x100);
  }
  else {
    GetPrivateProfileStringA(param_1,(LPCSTR)0x0,"",local_100,0x100,param_2);
  }
  return local_100[0] == '\0';
}


