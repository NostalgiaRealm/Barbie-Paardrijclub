
/* ==== FUN_70044c50 @ 70044c50 ==== 
 * signature: LSTATUS __cdecl FUN_70044c50(HKEY param_1, DWORD param_2, LPWSTR param_3, LPDWORD param_4)
 * body: 70044c50-70044cfc
 */

LSTATUS __cdecl FUN_70044c50(HKEY param_1,DWORD param_2,LPWSTR param_3,LPDWORD param_4)

{
  LSTATUS LVar1;
  DWORD DVar2;
  DWORD local_204;
  CHAR local_200 [512];
  
  if (DAT_700676c8 != 0) {
    local_204 = 0x200;
    LVar1 = RegEnumKeyExA(param_1,param_2,local_200,&local_204,(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,
                          (PFILETIME)0x0);
    if (LVar1 == 0) {
      DVar2 = FUN_70054da0(param_3,local_200,0x200);
      *param_4 = DVar2;
    }
    return LVar1;
  }
  LVar1 = RegEnumKeyExW(param_1,param_2,param_3,param_4,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                        (PFILETIME)0x0);
  return LVar1;
}


