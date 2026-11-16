
/* ==== FUN_70044d00 @ 70044d00 ==== 
 * signature: HANDLE __cdecl FUN_70044d00(LPSECURITY_ATTRIBUTES param_1, BOOL param_2, BOOL param_3, LPCWSTR param_4)
 * body: 70044d00-70044d84
 */

HANDLE __cdecl FUN_70044d00(LPSECURITY_ATTRIBUTES param_1,BOOL param_2,BOOL param_3,LPCWSTR param_4)

{
  int iVar1;
  HANDLE pvVar2;
  LPCSTR local_4;
  
  local_4 = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    pvVar2 = CreateEventW(param_1,param_2,param_3,param_4);
    return pvVar2;
  }
  iVar1 = FUN_700448e0(&local_4,param_4);
  if (iVar1 < 0) {
    return (HANDLE)0x0;
  }
  pvVar2 = CreateEventA(param_1,param_2,param_3,local_4);
  FUN_70057c00(local_4);
  return pvVar2;
}


