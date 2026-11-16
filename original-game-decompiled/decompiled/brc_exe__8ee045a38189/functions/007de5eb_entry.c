
/* ==== entry @ 007de5eb ==== 
 * signature: undefined __stdcall entry(void)
 * body: 007de5eb-007de6d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_007f6af0;
  pcStack_10 = FUN_007e2118;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00861598 = DVar1 >> 8 & 0xff;
  _DAT_00861594 = DVar1 & 0xff;
  _DAT_00861590 = _DAT_00861594 * 0x100 + _DAT_00861598;
  _DAT_0086158c = DVar1 >> 0x10;
  iVar2 = FUN_007e20d3(0);
  if (iVar2 == 0) {
    FUN_007de706(0x1c);
  }
  local_8 = 0;
  FUN_007e1f28();
  DAT_00862bd4 = GetCommandLineA();
  DAT_00861550 = FUN_007e1df6();
  FUN_007e1ba9();
  FUN_007e1af0();
  FUN_007e00a4();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_007e1a98();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00445bf0(pHVar5,uVar7,pbVar3,uVar4);
  FUN_007e00d1(UVar6);
  FUN_007e1914(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


