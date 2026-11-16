
/* ==== FUN_baabfd80 @ baabfd80 ==== 
 * signature: int __stdcall FUN_baabfd80(int * param_1, int param_2)
 * body: baabfd80-baabfe18
 */

int FUN_baabfd80(int *param_1,int param_2)

{
  BOOL BVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 == 0) && ((undefined **)*param_1 == &PTR_FUN_baad9670)) {
    iVar3 = -0x7fff0001;
    hModule = LoadLibraryA(s_OLE32_DLL_baad969c);
    if ((hModule != (HMODULE)0x0) &&
       (pFVar2 = GetProcAddress(hModule,s_CoLockObjectExternal_baad9684), pFVar2 != (FARPROC)0x0)) {
      iVar3 = (*pFVar2)(param_1,param_2,1);
    }
    if (-1 < iVar3) {
      EnterCriticalSection(DAT_baadab68);
      if (param_2 == 0) {
        DAT_baad9018 = DAT_baad9018 + -1;
      }
      else {
        DAT_baad9018 = DAT_baad9018 + 1;
      }
      LeaveCriticalSection(DAT_baadab68);
    }
    return iVar3;
  }
  return -0x7ff8ffa9;
}


