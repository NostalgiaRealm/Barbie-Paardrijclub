
/* ==== FUN_5445c280 @ 5445c280 ==== 
 * signature: undefined4 __stdcall FUN_5445c280(undefined4 param_1, int param_2)
 * body: 5445c280-5445c3cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445c280(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_54472804 = GetVersion();
    if (DAT_54472664 == 0) {
      if (((char)DAT_54472804 == '\x03') && ((DAT_54472804 & 0x80000000) != 0)) {
        FUN_5445e200(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54472670);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54472668);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445e200(1);
        }
      }
    }
    FUN_5445d770();
    _DAT_54472810 = DAT_54472804 >> 8 & 0xff;
    _DAT_5447280c = DAT_54472804 & 0xff;
    DAT_54472650 = DAT_54472650 + 1;
    DAT_54472804 = DAT_54472804 >> 0x10;
    _DAT_54472808 = _DAT_5447280c * 0x100 + _DAT_54472810;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d790();
      return 0;
    }
    DAT_54476c7c = GetCommandLineA();
    DAT_54472654 = FUN_5445e060();
    if ((DAT_54476c7c != (LPSTR)0x0) && (DAT_54472654 != (LPSTR)0x0)) {
      FUN_5445d7a0();
      FUN_5445e050();
      __setargv();
      FUN_5445d9e0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d790();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54472650) {
    DAT_54472650 = DAT_54472650 + -1;
    if (DAT_5447283c == 0) {
      FUN_5445d4c0();
    }
    __ioterm();
    __mtterm();
    FUN_5445d790();
    return 1;
  }
  return 0;
}


