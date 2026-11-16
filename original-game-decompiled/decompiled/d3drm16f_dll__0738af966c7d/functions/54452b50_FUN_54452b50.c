
/* ==== FUN_54452b50 @ 54452b50 ==== 
 * signature: undefined4 __stdcall FUN_54452b50(undefined4 param_1, int param_2)
 * body: 54452b50-54452c9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_54452b50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5449b6f0 = GetVersion();
    if (DAT_5449b554 == 0) {
      if (((char)DAT_5449b6f0 == '\x03') && ((DAT_5449b6f0 & 0x80000000) != 0)) {
        FUN_544549d0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5449b560);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5449b558);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_544549d0(1);
        }
      }
    }
    FUN_54453f40();
    _DAT_5449b6fc = DAT_5449b6f0 >> 8 & 0xff;
    _DAT_5449b6f8 = DAT_5449b6f0 & 0xff;
    DAT_5449b540 = DAT_5449b540 + 1;
    DAT_5449b6f0 = DAT_5449b6f0 >> 0x10;
    _DAT_5449b6f4 = _DAT_5449b6f8 * 0x100 + _DAT_5449b6fc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_54453f60();
      return 0;
    }
    DAT_5449dffc = GetCommandLineA();
    DAT_5449b544 = FUN_54454830();
    if ((DAT_5449dffc != (LPSTR)0x0) && (DAT_5449b544 != (LPSTR)0x0)) {
      FUN_54453f70();
      FUN_54454820();
      __setargv();
      FUN_544541b0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_54453f60();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5449b540) {
    DAT_5449b540 = DAT_5449b540 + -1;
    if (DAT_5449b728 == 0) {
      FUN_54453c90();
    }
    __ioterm();
    __mtterm();
    FUN_54453f60();
    return 1;
  }
  return 0;
}


