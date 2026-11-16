
/* ==== FUN_1000bf30 @ 1000bf30 ==== 
 * signature: undefined4 __stdcall FUN_1000bf30(undefined4 param_1, int param_2)
 * body: 1000bf30-1000c04d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bf30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10015458 = GetVersion();
    if (DAT_10015424 == 0) {
      if (((char)DAT_10015458 == '\x03') && ((DAT_10015458 & 0x80000000) != 0)) {
        FUN_1000cdb0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000cdb0(1);
        }
      }
    }
    FUN_1000c180();
    _DAT_10015464 = DAT_10015458 >> 8 & 0xff;
    _DAT_10015460 = DAT_10015458 & 0xff;
    DAT_10015410 = DAT_10015410 + 1;
    DAT_10015458 = DAT_10015458 >> 0x10;
    _DAT_1001545c = _DAT_10015460 * 0x100 + _DAT_10015464;
    DAT_100160b4 = GetCommandLineA();
    DAT_10015414 = FUN_1000cc10();
    if ((DAT_100160b4 == (LPSTR)0x0) || (DAT_10015414 == (LPSTR)0x0)) {
      FUN_1000c1a0();
      return 0;
    }
    FUN_1000c3d0();
    ___initmbctable();
    __setargv();
    FUN_1000c5e0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_10015410) {
      DAT_10015410 = DAT_10015410 + -1;
      if (DAT_10015490 == 0) {
        FUN_1000c2f0();
      }
      FUN_1000c5b0();
      FUN_1000c1a0();
      return 1;
    }
    return 0;
  }
  return 1;
}


