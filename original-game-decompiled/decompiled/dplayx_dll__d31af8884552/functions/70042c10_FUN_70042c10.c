
/* ==== FUN_70042c10 @ 70042c10 ==== 
 * signature: int __stdcall FUN_70042c10(int * param_1, undefined4 param_2)
 * body: 70042c10-70042c9a
 */

int FUN_70042c10(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_70067d18);
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 == 0) &&
     (((undefined **)*param_1 == &PTR_FUN_70067000 || ((undefined **)*param_1 == &PTR_FUN_70067018))
     )) {
    iVar3 = -0x7fff0001;
    hModule = LoadLibraryA(s_OLE32_DLL_70067044);
    if (hModule != (HMODULE)0x0) {
      pFVar2 = GetProcAddress(hModule,s_CoLockObjectExternal_7006702c);
      if (pFVar2 != (FARPROC)0x0) {
        iVar3 = (*pFVar2)(param_1,param_2,1);
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    return iVar3;
  }
  LeaveCriticalSection(DAT_70067d18);
  return -0x7ff8ffa9;
}


