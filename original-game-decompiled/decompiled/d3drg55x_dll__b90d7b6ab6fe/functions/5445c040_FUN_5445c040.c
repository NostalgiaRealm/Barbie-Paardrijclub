
/* ==== FUN_5445c040 @ 5445c040 ==== 
 * signature: undefined4 __stdcall FUN_5445c040(undefined4 param_1, int param_2)
 * body: 5445c040-5445c18c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445c040(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544827c4 = GetVersion();
    if (DAT_54482624 == 0) {
      if (((char)DAT_544827c4 == '\x03') && ((DAT_544827c4 & 0x80000000) != 0)) {
        FUN_5445dfc0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54482630);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54482628);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445dfc0(1);
        }
      }
    }
    FUN_5445d530();
    _DAT_544827d0 = DAT_544827c4 >> 8 & 0xff;
    _DAT_544827cc = DAT_544827c4 & 0xff;
    DAT_54482610 = DAT_54482610 + 1;
    DAT_544827c4 = DAT_544827c4 >> 0x10;
    _DAT_544827c8 = _DAT_544827cc * 0x100 + _DAT_544827d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d550();
      return 0;
    }
    DAT_54486c3c = GetCommandLineA();
    DAT_54482614 = FUN_5445de20();
    if ((DAT_54486c3c != (LPSTR)0x0) && (DAT_54482614 != (LPSTR)0x0)) {
      FUN_5445d560();
      FUN_5445de10();
      __setargv();
      FUN_5445d7a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d550();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54482610) {
    DAT_54482610 = DAT_54482610 + -1;
    if (DAT_544827fc == 0) {
      FUN_5445d280();
    }
    __ioterm();
    __mtterm();
    FUN_5445d550();
    return 1;
  }
  return 0;
}


