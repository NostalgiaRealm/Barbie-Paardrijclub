
/* ==== FUN_baaa7950 @ baaa7950 ==== 
 * signature: int __cdecl FUN_baaa7950(int param_1)
 * body: baaa7950-baaa79d5
 */

int __cdecl FUN_baaa7950(int param_1)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  hModule = LoadLibraryA(s_D3DIM_DLL_baad93b0);
  *(HMODULE *)(iVar1 + 0x38) = hModule;
  if (hModule == (HMODULE)0x0) {
    return -0x7fffbffe;
  }
  pFVar2 = GetProcAddress(hModule,s_Direct3DCreate_baad93a0);
  if (pFVar2 == (FARPROC)0x0) {
    FreeLibrary(*(HMODULE *)(iVar1 + 0x38));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    return -0x7fffbffe;
  }
  iVar3 = (*pFVar2)(DAT_baadab68,(undefined4 *)(iVar1 + 0x3c),param_1);
  if (iVar3 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  FreeLibrary(*(HMODULE *)(iVar1 + 0x38));
  *(undefined4 *)(iVar1 + 0x38) = 0;
  return iVar3;
}


