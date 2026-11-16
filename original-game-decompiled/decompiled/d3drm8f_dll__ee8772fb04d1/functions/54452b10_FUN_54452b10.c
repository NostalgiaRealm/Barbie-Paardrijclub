
/* ==== FUN_54452b10 @ 54452b10 ==== 
 * signature: undefined4 __stdcall FUN_54452b10(undefined4 param_1, int param_2)
 * body: 54452b10-54452c5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_54452b10(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5449a6f0 = GetVersion();
    if (DAT_5449a554 == 0) {
      if (((char)DAT_5449a6f0 == '\x03') && ((DAT_5449a6f0 & 0x80000000) != 0)) {
        FUN_54454990(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5449a560);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5449a558);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_54454990(1);
        }
      }
    }
    FUN_54453f00();
    _DAT_5449a6fc = DAT_5449a6f0 >> 8 & 0xff;
    _DAT_5449a6f8 = DAT_5449a6f0 & 0xff;
    DAT_5449a540 = DAT_5449a540 + 1;
    DAT_5449a6f0 = DAT_5449a6f0 >> 0x10;
    _DAT_5449a6f4 = _DAT_5449a6f8 * 0x100 + _DAT_5449a6fc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_54453f20();
      return 0;
    }
    DAT_5449cffc = GetCommandLineA();
    DAT_5449a544 = FUN_544547f0();
    if ((DAT_5449cffc != (LPSTR)0x0) && (DAT_5449a544 != (LPSTR)0x0)) {
      FUN_54453f30();
      FUN_544547e0();
      __setargv();
      FUN_54454170();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_54453f20();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5449a540) {
    DAT_5449a540 = DAT_5449a540 + -1;
    if (DAT_5449a728 == 0) {
      FUN_54453c50();
    }
    __ioterm();
    __mtterm();
    FUN_54453f20();
    return 1;
  }
  return 0;
}


