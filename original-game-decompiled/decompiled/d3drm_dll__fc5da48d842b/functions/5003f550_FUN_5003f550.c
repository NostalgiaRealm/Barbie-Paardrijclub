
/* ==== FUN_5003f550 @ 5003f550 ==== 
 * signature: undefined4 __stdcall FUN_5003f550(undefined4 param_1, int param_2)
 * body: 5003f550-5003f69c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5003f550(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_500500e0 = GetVersion();
    if (DAT_5004fcbc == 0) {
      if (((char)DAT_500500e0 == '\x03') && ((DAT_500500e0 & 0x80000000) != 0)) {
        FUN_50042550(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5004fcc8);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5004fcc0);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_50042550(1);
        }
      }
    }
    FUN_50041ac0();
    _DAT_500500ec = DAT_500500e0 >> 8 & 0xff;
    _DAT_500500e8 = DAT_500500e0 & 0xff;
    DAT_5004fca8 = DAT_5004fca8 + 1;
    DAT_500500e0 = DAT_500500e0 >> 0x10;
    _DAT_500500e4 = _DAT_500500e8 * 0x100 + _DAT_500500ec;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_50041ae0();
      return 0;
    }
    DAT_50052c2c = GetCommandLineA();
    DAT_5004fcac = FUN_500423b0();
    if ((DAT_50052c2c != (LPSTR)0x0) && (DAT_5004fcac != (LPSTR)0x0)) {
      FUN_50041af0();
      FUN_500423a0();
      __setargv();
      FUN_50041d30();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_50041ae0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5004fca8) {
    DAT_5004fca8 = DAT_5004fca8 + -1;
    if (DAT_50050118 == 0) {
      FUN_50041810();
    }
    __ioterm();
    __mtterm();
    FUN_50041ae0();
    return 1;
  }
  return 0;
}


