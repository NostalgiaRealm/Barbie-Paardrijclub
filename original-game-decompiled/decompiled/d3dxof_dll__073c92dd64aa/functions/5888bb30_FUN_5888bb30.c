
/* ==== FUN_5888bb30 @ 5888bb30 ==== 
 * signature: undefined4 __stdcall FUN_5888bb30(undefined4 param_1, int param_2)
 * body: 5888bb30-5888bc92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5888bb30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_5888c9c0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_5889c0d8) {
      DAT_5889c0d8 = DAT_5889c0d8 + -1;
      if (DAT_5889c130 == 0) {
        FUN_5888c780();
      }
      FUN_5888cc70();
      FUN_5888c8f0();
      FUN_5888d520();
      return 1;
    }
    return 0;
  }
  DAT_5889c0f8 = GetVersion();
  if (DAT_5889c0e8 == 0) {
    if (((char)DAT_5889c0f8 == '\x03') && ((DAT_5889c0f8 & 0x80000000) != 0)) {
      FUN_5888d560(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_5888d560(1);
      }
    }
  }
  iVar2 = FUN_5888d4e0();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_5889c104 = DAT_5889c0f8 >> 8 & 0xff;
  _DAT_5889c100 = DAT_5889c0f8 & 0xff;
  _DAT_5889c0fc = _DAT_5889c100 * 0x100 + _DAT_5889c104;
  DAT_5889c0f8 = DAT_5889c0f8 >> 0x10;
  iVar2 = FUN_5888c890();
  if (iVar2 == 0) {
    FUN_5888d520();
    return 0;
  }
  DAT_5889fa0c = GetCommandLineA();
  DAT_5889c0dc = FUN_5888d380();
  if ((DAT_5889fa0c != (LPSTR)0x0) && (DAT_5889c0dc != (LPSTR)0x0)) {
    FUN_5888ca60();
    FUN_5888d370();
    FUN_5888cdc0();
    FUN_5888ccd0();
    FUN_5888c730();
    DAT_5889c0d8 = DAT_5889c0d8 + 1;
    return 1;
  }
  FUN_5888c8f0();
  FUN_5888d520();
  return 0;
}


