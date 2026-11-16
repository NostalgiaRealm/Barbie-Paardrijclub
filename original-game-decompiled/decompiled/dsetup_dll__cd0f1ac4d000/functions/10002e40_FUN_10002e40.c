
/* ==== FUN_10002e40 @ 10002e40 ==== 
 * signature: undefined4 __stdcall FUN_10002e40(undefined4 param_1, int param_2)
 * body: 10002e40-10002f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002e40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10006230 = GetVersion();
    if (DAT_10006210 == 0) {
      if (((char)DAT_10006230 == '\x03') && ((DAT_10006230 & 0x80000000) != 0)) {
        FUN_10003ff0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_1000621c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10006214);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003ff0(1);
        }
      }
    }
    FUN_10003560();
    _DAT_1000623c = DAT_10006230 >> 8 & 0xff;
    _DAT_10006238 = DAT_10006230 & 0xff;
    DAT_100061fc = DAT_100061fc + 1;
    DAT_10006230 = DAT_10006230 >> 0x10;
    _DAT_10006234 = _DAT_10006238 * 0x100 + _DAT_1000623c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10003580();
      return 0;
    }
    DAT_10008330 = GetCommandLineA();
    DAT_10006200 = FUN_10003e50();
    if ((DAT_10008330 != (LPSTR)0x0) && (DAT_10006200 != (LPSTR)0x0)) {
      FUN_10003590();
      FUN_10003e40();
      __setargv();
      FUN_100037d0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10003580();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100061fc) {
    DAT_100061fc = DAT_100061fc + -1;
    if (DAT_10006268 == 0) {
      FUN_100032b0();
    }
    __ioterm();
    __mtterm();
    FUN_10003580();
    return 1;
  }
  return 0;
}


