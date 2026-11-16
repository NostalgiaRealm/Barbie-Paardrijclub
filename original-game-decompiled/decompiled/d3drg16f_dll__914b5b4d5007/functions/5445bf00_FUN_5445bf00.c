
/* ==== FUN_5445bf00 @ 5445bf00 ==== 
 * signature: undefined4 __stdcall FUN_5445bf00(undefined4 param_1, int param_2)
 * body: 5445bf00-5445c04c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445bf00(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544727c4 = GetVersion();
    if (DAT_5447261c == 0) {
      if (((char)DAT_544727c4 == '\x03') && ((DAT_544727c4 & 0x80000000) != 0)) {
        FUN_5445de80(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54472628);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54472620);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445de80(1);
        }
      }
    }
    FUN_5445d3f0();
    _DAT_544727d0 = DAT_544727c4 >> 8 & 0xff;
    _DAT_544727cc = DAT_544727c4 & 0xff;
    DAT_54472608 = DAT_54472608 + 1;
    DAT_544727c4 = DAT_544727c4 >> 0x10;
    _DAT_544727c8 = _DAT_544727cc * 0x100 + _DAT_544727d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d410();
      return 0;
    }
    DAT_54476c3c = GetCommandLineA();
    DAT_5447260c = FUN_5445dce0();
    if ((DAT_54476c3c != (LPSTR)0x0) && (DAT_5447260c != (LPSTR)0x0)) {
      FUN_5445d420();
      FUN_5445dcd0();
      __setargv();
      FUN_5445d660();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d410();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54472608) {
    DAT_54472608 = DAT_54472608 + -1;
    if (DAT_544727fc == 0) {
      FUN_5445d140();
    }
    __ioterm();
    __mtterm();
    FUN_5445d410();
    return 1;
  }
  return 0;
}


