
/* ==== FUN_70044e10 @ 70044e10 ==== 
 * signature: HANDLE __cdecl FUN_70044e10(HANDLE param_1, LPSECURITY_ATTRIBUTES param_2, DWORD param_3, DWORD param_4, DWORD param_5, LPCWSTR param_6)
 * body: 70044e10-70044ea4
 */

HANDLE __cdecl
FUN_70044e10(HANDLE param_1,LPSECURITY_ATTRIBUTES param_2,DWORD param_3,DWORD param_4,DWORD param_5,
            LPCWSTR param_6)

{
  int iVar1;
  HANDLE pvVar2;
  LPCSTR local_4;
  
  local_4 = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    pvVar2 = CreateFileMappingW(param_1,param_2,param_3,param_4,param_5,param_6);
    return pvVar2;
  }
  iVar1 = FUN_700448e0(&local_4,param_6);
  if (iVar1 < 0) {
    return (HANDLE)0x0;
  }
  pvVar2 = CreateFileMappingA(param_1,param_2,param_3,param_4,param_5,local_4);
  FUN_70057c00(local_4);
  return pvVar2;
}


