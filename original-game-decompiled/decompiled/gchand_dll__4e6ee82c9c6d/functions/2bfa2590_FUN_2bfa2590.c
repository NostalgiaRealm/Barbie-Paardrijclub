
/* ==== FUN_2bfa2590 @ 2bfa2590 ==== 
 * signature: undefined4 __stdcall FUN_2bfa2590(undefined4 param_1, int param_2)
 * body: 2bfa2590-2bfa26dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bfa2590(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bfb08e8 = GetVersion();
    if (DAT_2bfb08ac == 0) {
      if (((char)DAT_2bfb08e8 == '\x03') && ((DAT_2bfb08e8 & 0x80000000) != 0)) {
        FUN_2bfa46d0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bfb08b8);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bfb08b0);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bfa46d0(1);
        }
      }
    }
    FUN_2bfa3f20();
    _DAT_2bfb08f4 = DAT_2bfb08e8 >> 8 & 0xff;
    _DAT_2bfb08f0 = DAT_2bfb08e8 & 0xff;
    DAT_2bfb0898 = DAT_2bfb0898 + 1;
    DAT_2bfb08e8 = DAT_2bfb08e8 >> 0x10;
    _DAT_2bfb08ec = _DAT_2bfb08f0 * 0x100 + _DAT_2bfb08f4;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bfa3f40();
      return 0;
    }
    DAT_2bfb4bc0 = GetCommandLineA();
    DAT_2bfb089c = FUN_2bfa4530();
    if ((DAT_2bfb4bc0 != (LPSTR)0x0) && (DAT_2bfb089c != (LPSTR)0x0)) {
      FUN_2bfa3f90();
      FUN_2bfa3280();
      __setargv();
      FUN_2bfa41d0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bfa3f40();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bfb0898) {
    DAT_2bfb0898 = DAT_2bfb0898 + -1;
    if (DAT_2bfb0920 == 0) {
      FUN_2bfa2c70();
    }
    __ioterm();
    __mtterm();
    FUN_2bfa3f40();
    return 1;
  }
  return 0;
}


