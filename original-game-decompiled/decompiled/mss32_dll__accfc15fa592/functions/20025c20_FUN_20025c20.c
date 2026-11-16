
/* ==== FUN_20025c20 @ 20025c20 ==== 
 * signature: undefined4 __stdcall FUN_20025c20(undefined4 param_1, int param_2)
 * body: 20025c20-20025d3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_20025c20(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2003c7ec = GetVersion();
    if (DAT_2003c364 == 0) {
      if (((char)DAT_2003c7ec == '\x03') && ((DAT_2003c7ec & 0x80000000) != 0)) {
        FUN_200294a0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_200294a0(1);
        }
      }
    }
    FUN_20028a90();
    _DAT_2003c7f8 = DAT_2003c7ec >> 8 & 0xff;
    _DAT_2003c7f4 = DAT_2003c7ec & 0xff;
    DAT_2003c350 = DAT_2003c350 + 1;
    DAT_2003c7ec = DAT_2003c7ec >> 0x10;
    _DAT_2003c7f0 = _DAT_2003c7f4 * 0x100 + _DAT_2003c7f8;
    DAT_2003fbd0 = GetCommandLineA();
    DAT_2003c354 = FUN_20029300();
    if ((DAT_2003fbd0 == (LPSTR)0x0) || (DAT_2003c354 == (LPSTR)0x0)) {
      FUN_20028ab0();
      return 0;
    }
    FUN_20028ac0();
    ___initmbctable();
    __setargv();
    FUN_20028cd0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_2003c350) {
      DAT_2003c350 = DAT_2003c350 + -1;
      if (DAT_2003c824 == 0) {
        FUN_200289b0();
      }
      FUN_20028ca0();
      FUN_20028ab0();
      return 1;
    }
    return 0;
  }
  return 1;
}


