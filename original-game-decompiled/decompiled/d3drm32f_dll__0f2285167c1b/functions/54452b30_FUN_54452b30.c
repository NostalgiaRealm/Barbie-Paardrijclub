
/* ==== FUN_54452b30 @ 54452b30 ==== 
 * signature: undefined4 __stdcall FUN_54452b30(undefined4 param_1, int param_2)
 * body: 54452b30-54452c7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_54452b30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5445d6f0 = GetVersion();
    if (DAT_5445d554 == 0) {
      if (((char)DAT_5445d6f0 == '\x03') && ((DAT_5445d6f0 & 0x80000000) != 0)) {
        FUN_544549b0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5445d560);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5445d558);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_544549b0(1);
        }
      }
    }
    FUN_54453f20();
    _DAT_5445d6fc = DAT_5445d6f0 >> 8 & 0xff;
    _DAT_5445d6f8 = DAT_5445d6f0 & 0xff;
    DAT_5445d540 = DAT_5445d540 + 1;
    DAT_5445d6f0 = DAT_5445d6f0 >> 0x10;
    _DAT_5445d6f4 = _DAT_5445d6f8 * 0x100 + _DAT_5445d6fc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_54453f40();
      return 0;
    }
    DAT_5445fffc = GetCommandLineA();
    DAT_5445d544 = FUN_54454810();
    if ((DAT_5445fffc != (LPSTR)0x0) && (DAT_5445d544 != (LPSTR)0x0)) {
      FUN_54453f50();
      FUN_54454800();
      __setargv();
      FUN_54454190();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_54453f40();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5445d540) {
    DAT_5445d540 = DAT_5445d540 + -1;
    if (DAT_5445d728 == 0) {
      FUN_54453c70();
    }
    __ioterm();
    __mtterm();
    FUN_54453f40();
    return 1;
  }
  return 0;
}


