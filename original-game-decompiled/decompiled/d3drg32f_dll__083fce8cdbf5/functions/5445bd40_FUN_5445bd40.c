
/* ==== FUN_5445bd40 @ 5445bd40 ==== 
 * signature: undefined4 __stdcall FUN_5445bd40(undefined4 param_1, int param_2)
 * body: 5445bd40-5445be8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445bd40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544667c4 = GetVersion();
    if (DAT_5446661c == 0) {
      if (((char)DAT_544667c4 == '\x03') && ((DAT_544667c4 & 0x80000000) != 0)) {
        FUN_5445dcc0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54466628);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54466620);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445dcc0(1);
        }
      }
    }
    FUN_5445d230();
    _DAT_544667d0 = DAT_544667c4 >> 8 & 0xff;
    _DAT_544667cc = DAT_544667c4 & 0xff;
    DAT_54466608 = DAT_54466608 + 1;
    DAT_544667c4 = DAT_544667c4 >> 0x10;
    _DAT_544667c8 = _DAT_544667cc * 0x100 + _DAT_544667d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d250();
      return 0;
    }
    DAT_5446ac3c = GetCommandLineA();
    DAT_5446660c = FUN_5445db20();
    if ((DAT_5446ac3c != (LPSTR)0x0) && (DAT_5446660c != (LPSTR)0x0)) {
      FUN_5445d260();
      FUN_5445db10();
      __setargv();
      FUN_5445d4a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d250();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54466608) {
    DAT_54466608 = DAT_54466608 + -1;
    if (DAT_544667fc == 0) {
      FUN_5445cf80();
    }
    __ioterm();
    __mtterm();
    FUN_5445d250();
    return 1;
  }
  return 0;
}


