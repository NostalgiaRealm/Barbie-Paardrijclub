
/* ==== FUN_5a0100b0 @ 5a0100b0 ==== 
 * signature: undefined4 __stdcall FUN_5a0100b0(undefined4 param_1, int param_2)
 * body: 5a0100b0-5a0101fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5a0100b0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5a018220 = GetVersion();
    if (DAT_5a018080 == 0) {
      if (((char)DAT_5a018220 == '\x03') && ((DAT_5a018220 & 0x80000000) != 0)) {
        FUN_5a0121b0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5a01808c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5a018084);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5a0121b0(1);
        }
      }
    }
    FUN_5a011720();
    _DAT_5a01822c = DAT_5a018220 >> 8 & 0xff;
    _DAT_5a018228 = DAT_5a018220 & 0xff;
    DAT_5a01806c = DAT_5a01806c + 1;
    DAT_5a018220 = DAT_5a018220 >> 0x10;
    _DAT_5a018224 = _DAT_5a018228 * 0x100 + _DAT_5a01822c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5a011740();
      return 0;
    }
    DAT_5a01a8cc = GetCommandLineA();
    DAT_5a018070 = FUN_5a012010();
    if ((DAT_5a01a8cc != (LPSTR)0x0) && (DAT_5a018070 != (LPSTR)0x0)) {
      FUN_5a011750();
      FUN_5a012000();
      __setargv();
      FUN_5a011990();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5a011740();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5a01806c) {
    DAT_5a01806c = DAT_5a01806c + -1;
    if (DAT_5a018258 == 0) {
      FUN_5a011470();
    }
    __ioterm();
    __mtterm();
    FUN_5a011740();
    return 1;
  }
  return 0;
}


