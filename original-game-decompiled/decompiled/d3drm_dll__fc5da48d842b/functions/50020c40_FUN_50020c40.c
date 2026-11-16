
/* ==== FUN_50020c40 @ 50020c40 ==== 
 * signature: uint __cdecl FUN_50020c40(LPCSTR param_1)
 * body: 50020c40-50020cdf
 */

uint __cdecl FUN_50020c40(LPCSTR param_1)

{
  bool bVar1;
  HMODULE hModule;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 1;
  hModule = LoadLibraryA(param_1);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  DAT_5004f6a0 = DAT_5004f6a0 + 1;
  if (DAT_5004f6a0 == 1) {
    DAT_5004f688 = GetProcAddress(hModule,s_IXOFCreate_5004f6d4);
    DAT_5004f68c = GetProcAddress(hModule,s_XOFMetafileSetAllocator_5004f6bc);
    DAT_5004f690 = GetProcAddress(hModule,s_XOFMetafileGetAllocator_5004f6a4);
    if (((DAT_5004f688 == (FARPROC)0x0) || (DAT_5004f68c == (FARPROC)0x0)) ||
       (DAT_5004f690 == (FARPROC)0x0)) {
      iVar2 = 0;
    }
    else {
      bVar1 = FUN_50020ce0();
      iVar2 = CONCAT31(extraout_var,bVar1);
    }
    if (iVar2 == 0) {
      FUN_50020d00(hModule);
    }
  }
  return (iVar2 == 0) - 1 & (uint)hModule;
}


