
/* ==== FUN_52232170 @ 52232170 ==== 
 * signature: undefined4 __stdcall FUN_52232170(undefined4 param_1, int param_2)
 * body: 52232170-522322bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_52232170(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5223c964 = GetVersion();
    if (DAT_5223c7b8 == 0) {
      if (((char)DAT_5223c964 == '\x03') && ((DAT_5223c964 & 0x80000000) != 0)) {
        FUN_522341a0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5223c7c4);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5223c7bc);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_522341a0(1);
        }
      }
    }
    FUN_52233710();
    _DAT_5223c970 = DAT_5223c964 >> 8 & 0xff;
    _DAT_5223c96c = DAT_5223c964 & 0xff;
    DAT_5223c7a4 = DAT_5223c7a4 + 1;
    DAT_5223c964 = DAT_5223c964 >> 0x10;
    _DAT_5223c968 = _DAT_5223c96c * 0x100 + _DAT_5223c970;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_52233730();
      return 0;
    }
    DAT_52250edc = GetCommandLineA();
    DAT_5223c7a8 = FUN_52234000();
    if ((DAT_52250edc != (LPSTR)0x0) && (DAT_5223c7a8 != (LPSTR)0x0)) {
      FUN_52233740();
      FUN_52233ff0();
      __setargv();
      FUN_52233980();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_52233730();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5223c7a4) {
    DAT_5223c7a4 = DAT_5223c7a4 + -1;
    if (DAT_5223c99c == 0) {
      FUN_52233460();
    }
    __ioterm();
    __mtterm();
    FUN_52233730();
    return 1;
  }
  return 0;
}


