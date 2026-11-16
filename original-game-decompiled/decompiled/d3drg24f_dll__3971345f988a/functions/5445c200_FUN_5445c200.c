
/* ==== FUN_5445c200 @ 5445c200 ==== 
 * signature: undefined4 __stdcall FUN_5445c200(undefined4 param_1, int param_2)
 * body: 5445c200-5445c34c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445c200(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544677c4 = GetVersion();
    if (DAT_5446761c == 0) {
      if (((char)DAT_544677c4 == '\x03') && ((DAT_544677c4 & 0x80000000) != 0)) {
        FUN_5445e180(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54467628);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54467620);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445e180(1);
        }
      }
    }
    FUN_5445d6f0();
    _DAT_544677d0 = DAT_544677c4 >> 8 & 0xff;
    _DAT_544677cc = DAT_544677c4 & 0xff;
    DAT_54467608 = DAT_54467608 + 1;
    DAT_544677c4 = DAT_544677c4 >> 0x10;
    _DAT_544677c8 = _DAT_544677cc * 0x100 + _DAT_544677d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d710();
      return 0;
    }
    DAT_5446bc3c = GetCommandLineA();
    DAT_5446760c = FUN_5445dfe0();
    if ((DAT_5446bc3c != (LPSTR)0x0) && (DAT_5446760c != (LPSTR)0x0)) {
      FUN_5445d720();
      FUN_5445dfd0();
      __setargv();
      FUN_5445d960();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d710();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54467608) {
    DAT_54467608 = DAT_54467608 + -1;
    if (DAT_544677fc == 0) {
      FUN_5445d440();
    }
    __ioterm();
    __mtterm();
    FUN_5445d710();
    return 1;
  }
  return 0;
}


