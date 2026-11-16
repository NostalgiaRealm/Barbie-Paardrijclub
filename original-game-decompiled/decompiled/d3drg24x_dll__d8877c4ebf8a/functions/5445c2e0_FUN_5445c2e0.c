
/* ==== FUN_5445c2e0 @ 5445c2e0 ==== 
 * signature: undefined4 __stdcall FUN_5445c2e0(undefined4 param_1, int param_2)
 * body: 5445c2e0-5445c42c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445c2e0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544687c4 = GetVersion();
    if (DAT_54468624 == 0) {
      if (((char)DAT_544687c4 == '\x03') && ((DAT_544687c4 & 0x80000000) != 0)) {
        FUN_5445e260(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54468630);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54468628);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445e260(1);
        }
      }
    }
    FUN_5445d7d0();
    _DAT_544687d0 = DAT_544687c4 >> 8 & 0xff;
    _DAT_544687cc = DAT_544687c4 & 0xff;
    DAT_54468610 = DAT_54468610 + 1;
    DAT_544687c4 = DAT_544687c4 >> 0x10;
    _DAT_544687c8 = _DAT_544687cc * 0x100 + _DAT_544687d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d7f0();
      return 0;
    }
    DAT_5446cc3c = GetCommandLineA();
    DAT_54468614 = FUN_5445e0c0();
    if ((DAT_5446cc3c != (LPSTR)0x0) && (DAT_54468614 != (LPSTR)0x0)) {
      FUN_5445d800();
      FUN_5445e0b0();
      __setargv();
      FUN_5445da40();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d7f0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54468610) {
    DAT_54468610 = DAT_54468610 + -1;
    if (DAT_544687fc == 0) {
      FUN_5445d520();
    }
    __ioterm();
    __mtterm();
    FUN_5445d7f0();
    return 1;
  }
  return 0;
}


