
/* ==== FUN_70044d90 @ 70044d90 ==== 
 * signature: HANDLE __cdecl FUN_70044d90(LPSECURITY_ATTRIBUTES param_1, BOOL param_2, LPCWSTR param_3)
 * body: 70044d90-70044e06
 */

HANDLE __cdecl FUN_70044d90(LPSECURITY_ATTRIBUTES param_1,BOOL param_2,LPCWSTR param_3)

{
  int iVar1;
  HANDLE pvVar2;
  LPCSTR local_4;
  
  local_4 = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    pvVar2 = CreateMutexW(param_1,param_2,param_3);
    return pvVar2;
  }
  iVar1 = FUN_700448e0(&local_4,param_3);
  if (iVar1 < 0) {
    return (HANDLE)0x0;
  }
  pvVar2 = CreateMutexA(param_1,param_2,local_4);
  FUN_70057c00(local_4);
  return pvVar2;
}


