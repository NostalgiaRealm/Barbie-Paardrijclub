
/* ==== FUN_00457a2c @ 00457a2c ==== 
 * signature: bool __register FUN_00457a2c(LPCSTR param_1, LPCSTR param_2)
 * body: 00457a2c-00457a79
 */

bool FUN_00457a2c(LPCSTR param_1,LPCSTR param_2)

{
  CHAR local_100 [256];
  
  local_100[0] = '\0';
  if (*param_2 == '\0') {
    GetProfileStringA(param_1,(LPCSTR)0x0,(LPCSTR)0x457a7c,local_100,0x100);
  }
  else {
    GetPrivateProfileStringA(param_1,(LPCSTR)0x0,(LPCSTR)0x457a7c,local_100,0x100,param_2);
  }
  return local_100[0] == '\0';
}


