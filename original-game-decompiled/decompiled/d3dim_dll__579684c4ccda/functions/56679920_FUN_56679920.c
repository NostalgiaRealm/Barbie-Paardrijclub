
/* ==== FUN_56679920 @ 56679920 ==== 
 * signature: undefined4 __stdcall FUN_56679920(undefined4 param_1, int param_2)
 * body: 56679920-56679a6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_56679920(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_566851b0 = GetVersion();
    if (DAT_56685000 == 0) {
      if (((char)DAT_566851b0 == '\x03') && ((DAT_566851b0 & 0x80000000) != 0)) {
        FUN_5667b900(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5668500c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_56685004);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5667b900(1);
        }
      }
    }
    FUN_5667ae70();
    _DAT_566851bc = DAT_566851b0 >> 8 & 0xff;
    _DAT_566851b8 = DAT_566851b0 & 0xff;
    DAT_56684fec = DAT_56684fec + 1;
    DAT_566851b0 = DAT_566851b0 >> 0x10;
    _DAT_566851b4 = _DAT_566851b8 * 0x100 + _DAT_566851bc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5667ae90();
      return 0;
    }
    DAT_5668858c = GetCommandLineA();
    DAT_56684ff0 = FUN_5667b760();
    if ((DAT_5668858c != (LPSTR)0x0) && (DAT_56684ff0 != (LPSTR)0x0)) {
      FUN_5667aea0();
      FUN_5667b750();
      __setargv();
      FUN_5667b0e0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5667ae90();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_56684fec) {
    DAT_56684fec = DAT_56684fec + -1;
    if (DAT_566851e8 == 0) {
      FUN_5667abc0();
    }
    __ioterm();
    __mtterm();
    FUN_5667ae90();
    return 1;
  }
  return 0;
}


