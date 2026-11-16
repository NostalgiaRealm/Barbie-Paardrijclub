
/* ==== FUN_70044eb0 @ 70044eb0 ==== 
 * signature: HANDLE __cdecl FUN_70044eb0(DWORD param_1, BOOL param_2, LPCWSTR param_3)
 * body: 70044eb0-70044f30
 */

HANDLE __cdecl FUN_70044eb0(DWORD param_1,BOOL param_2,LPCWSTR param_3)

{
  int iVar1;
  HANDLE pvVar2;
  LPCSTR local_4;
  
  local_4 = (LPCSTR)0x0;
  if (DAT_700676c8 == 0) {
    pvVar2 = OpenFileMappingW(param_1,param_2,param_3);
    return pvVar2;
  }
  iVar1 = FUN_700448e0(&local_4,param_3);
  if (iVar1 < 0) {
    return (HANDLE)0x0;
  }
  pvVar2 = OpenFileMappingA(param_1,param_2,local_4);
  if (pvVar2 == (HANDLE)0x0) {
    GetLastError();
  }
  FUN_70057c00(local_4);
  return pvVar2;
}


