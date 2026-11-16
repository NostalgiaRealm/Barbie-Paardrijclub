
/* ==== FUN_2bfd72b0 @ 2bfd72b0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd72b0(undefined4 param_1, int param_2)
 * body: 2bfd72b0-2bfd73fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bfd72b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bfe6e50 = GetVersion();
    if (DAT_2bfe6e14 == 0) {
      if (((char)DAT_2bfe6e50 == '\x03') && ((DAT_2bfe6e50 & 0x80000000) != 0)) {
        FUN_2bfd93f0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bfe6e20);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bfe6e18);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bfd93f0(1);
        }
      }
    }
    FUN_2bfd8c80();
    _DAT_2bfe6e5c = DAT_2bfe6e50 >> 8 & 0xff;
    _DAT_2bfe6e58 = DAT_2bfe6e50 & 0xff;
    DAT_2bfe6e00 = DAT_2bfe6e00 + 1;
    DAT_2bfe6e50 = DAT_2bfe6e50 >> 0x10;
    _DAT_2bfe6e54 = _DAT_2bfe6e58 * 0x100 + _DAT_2bfe6e5c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bfd8ca0();
      return 0;
    }
    DAT_2bfeb2d0 = GetCommandLineA();
    DAT_2bfe6e04 = FUN_2bfd9250();
    if ((DAT_2bfeb2d0 != (LPSTR)0x0) && (DAT_2bfe6e04 != (LPSTR)0x0)) {
      FUN_2bfd8cb0();
      FUN_2bfd7ed0();
      __setargv();
      FUN_2bfd8ef0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bfd8ca0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bfe6e00) {
    DAT_2bfe6e00 = DAT_2bfe6e00 + -1;
    if (DAT_2bfe6e88 == 0) {
      FUN_2bfd7a30();
    }
    __ioterm();
    __mtterm();
    FUN_2bfd8ca0();
    return 1;
  }
  return 0;
}


