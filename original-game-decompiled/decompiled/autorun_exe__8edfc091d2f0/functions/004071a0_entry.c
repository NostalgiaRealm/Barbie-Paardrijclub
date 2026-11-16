
/* ==== entry @ 004071a0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004071a0-0040728a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  HMODULE pHVar4;
  UINT UVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d180;
  pcStack_10 = FUN_00409170;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040f218 = DVar1 >> 8 & 0xff;
  _DAT_0040f214 = DVar1 & 0xff;
  _DAT_0040f210 = _DAT_0040f214 * 0x100 + _DAT_0040f218;
  _DAT_0040f20c = DVar1 >> 0x10;
  iVar2 = FUN_0040903b(0);
  if (iVar2 == 0) {
    FUN_004072bb(0x1c);
  }
  local_8 = 0;
  FUN_00408e90();
  DAT_0040f988 = GetCommandLineA();
  DAT_0040f1f0 = FUN_00408d5e();
  FUN_00408b11();
  FUN_00408a58();
  FUN_00407d78();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  puVar3 = (uint *)FUN_00408a00();
  uVar6 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00401a80(pHVar4,uVar6,puVar3);
  FUN_00407da5(UVar5);
  FUN_0040887c(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


