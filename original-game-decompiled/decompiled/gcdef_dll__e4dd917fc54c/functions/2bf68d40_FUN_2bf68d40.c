
/* ==== FUN_2bf68d40 @ 2bf68d40 ==== 
 * signature: undefined4 __stdcall FUN_2bf68d40(undefined4 param_1, int param_2)
 * body: 2bf68d40-2bf68e8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2bf68d40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_2bf7a648 = GetVersion();
    if (DAT_2bf7a60c == 0) {
      if (((char)DAT_2bf7a648 == '\x03') && ((DAT_2bf7a648 & 0x80000000) != 0)) {
        FUN_2bf6bc80(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_2bf7a618);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_2bf7a610);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_2bf6bc80(1);
        }
      }
    }
    FUN_2bf6ae10();
    _DAT_2bf7a654 = DAT_2bf7a648 >> 8 & 0xff;
    _DAT_2bf7a650 = DAT_2bf7a648 & 0xff;
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + 1;
    DAT_2bf7a648 = DAT_2bf7a648 >> 0x10;
    _DAT_2bf7a64c = _DAT_2bf7a650 * 0x100 + _DAT_2bf7a654;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_2bf6ae30();
      return 0;
    }
    DAT_2bf7ed48 = GetCommandLineA();
    DAT_2bf7a5fc = FUN_2bf6bae0();
    if ((DAT_2bf7ed48 != (LPSTR)0x0) && (DAT_2bf7a5fc != (LPSTR)0x0)) {
      FUN_2bf6b540();
      FUN_2bf698a0();
      __setargv();
      FUN_2bf6b780();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_2bf6ae30();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_2bf7a5f8) {
    DAT_2bf7a5f8 = DAT_2bf7a5f8 + -1;
    if (DAT_2bf7a680 == 0) {
      FUN_2bf69400();
    }
    __ioterm();
    __mtterm();
    FUN_2bf6ae30();
    return 1;
  }
  return 0;
}


