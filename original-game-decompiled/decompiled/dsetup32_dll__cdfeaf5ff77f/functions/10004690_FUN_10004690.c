
/* ==== FUN_10004690 @ 10004690 ==== 
 * signature: undefined4 __stdcall FUN_10004690(undefined4 param_1, int param_2)
 * body: 10004690-100047dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004690(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000877c = GetVersion();
    if (DAT_1000875c == 0) {
      if (((char)DAT_1000877c == '\x03') && ((DAT_1000877c & 0x80000000) != 0)) {
        FUN_100059c0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_10008768);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10008760);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_100059c0(1);
        }
      }
    }
    FUN_10004f30();
    _DAT_10008788 = DAT_1000877c >> 8 & 0xff;
    _DAT_10008784 = DAT_1000877c & 0xff;
    DAT_10008748 = DAT_10008748 + 1;
    DAT_1000877c = DAT_1000877c >> 0x10;
    _DAT_10008780 = _DAT_10008784 * 0x100 + _DAT_10008788;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10004f50();
      return 0;
    }
    DAT_1000b710 = GetCommandLineA();
    DAT_1000874c = FUN_10005820();
    if ((DAT_1000b710 != (LPSTR)0x0) && (DAT_1000874c != (LPSTR)0x0)) {
      FUN_10004f60();
      FUN_10005810();
      __setargv();
      FUN_100051a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10004f50();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10008748) {
    DAT_10008748 = DAT_10008748 + -1;
    if (DAT_100087b4 == 0) {
      FUN_10004c80();
    }
    __ioterm();
    __mtterm();
    FUN_10004f50();
    return 1;
  }
  return 0;
}


