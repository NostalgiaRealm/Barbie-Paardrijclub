
/* ==== FUN_5222d160 @ 5222d160 ==== 
 * signature: undefined4 __stdcall FUN_5222d160(undefined4 param_1, int param_2)
 * body: 5222d160-5222d2ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5222d160(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_522379b0 = GetVersion();
    if (DAT_52237810 == 0) {
      if (((char)DAT_522379b0 == '\x03') && ((DAT_522379b0 & 0x80000000) != 0)) {
        FUN_5222f0c0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5223781c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_52237814);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5222f0c0(1);
        }
      }
    }
    FUN_5222e630();
    _DAT_522379bc = DAT_522379b0 >> 8 & 0xff;
    _DAT_522379b8 = DAT_522379b0 & 0xff;
    DAT_522377fc = DAT_522377fc + 1;
    DAT_522379b0 = DAT_522379b0 >> 0x10;
    _DAT_522379b4 = _DAT_522379b8 * 0x100 + _DAT_522379bc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5222e650();
      return 0;
    }
    DAT_5224a4dc = GetCommandLineA();
    DAT_52237800 = FUN_5222ef20();
    if ((DAT_5224a4dc != (LPSTR)0x0) && (DAT_52237800 != (LPSTR)0x0)) {
      FUN_5222e660();
      FUN_5222ef10();
      __setargv();
      FUN_5222e8a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5222e650();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_522377fc) {
    DAT_522377fc = DAT_522377fc + -1;
    if (DAT_522379e8 == 0) {
      FUN_5222e380();
    }
    __ioterm();
    __mtterm();
    FUN_5222e650();
    return 1;
  }
  return 0;
}


