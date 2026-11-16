
/* ==== FUN_5222cf50 @ 5222cf50 ==== 
 * signature: undefined4 __stdcall FUN_5222cf50(undefined4 param_1, int param_2)
 * body: 5222cf50-5222d09c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5222cf50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_52236990 = GetVersion();
    if (DAT_522367e8 == 0) {
      if (((char)DAT_52236990 == '\x03') && ((DAT_52236990 & 0x80000000) != 0)) {
        FUN_5222eeb0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_522367f4);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_522367ec);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5222eeb0(1);
        }
      }
    }
    FUN_5222e420();
    _DAT_5223699c = DAT_52236990 >> 8 & 0xff;
    _DAT_52236998 = DAT_52236990 & 0xff;
    DAT_522367d4 = DAT_522367d4 + 1;
    DAT_52236990 = DAT_52236990 >> 0x10;
    _DAT_52236994 = _DAT_52236998 * 0x100 + _DAT_5223699c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5222e440();
      return 0;
    }
    DAT_522494bc = GetCommandLineA();
    DAT_522367d8 = FUN_5222ed10();
    if ((DAT_522494bc != (LPSTR)0x0) && (DAT_522367d8 != (LPSTR)0x0)) {
      FUN_5222e450();
      FUN_5222ed00();
      __setargv();
      FUN_5222e690();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5222e440();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_522367d4) {
    DAT_522367d4 = DAT_522367d4 + -1;
    if (DAT_522369c8 == 0) {
      FUN_5222e170();
    }
    __ioterm();
    __mtterm();
    FUN_5222e440();
    return 1;
  }
  return 0;
}


