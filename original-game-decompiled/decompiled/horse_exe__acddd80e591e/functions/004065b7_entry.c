
/* ==== entry @ 004065b7 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004065b7-004066a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  HMODULE pHVar3;
  UINT UVar4;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d228;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040fcdc = DVar1 >> 8 & 0xff;
  _DAT_0040fcd8 = DVar1 & 0xff;
  _DAT_0040fcd4 = _DAT_0040fcd8 * 0x100 + _DAT_0040fcdc;
  _DAT_0040fcd0 = DVar1 >> 0x10;
  iVar2 = FUN_00408323(0);
  if (iVar2 == 0) {
    FUN_004066d2(0x1c);
  }
  local_8 = 0;
  FUN_00409615();
  DAT_004112e4 = GetCommandLineA();
  DAT_0040fd10 = FUN_00409e54();
  FUN_00409c07();
  FUN_00409b4e();
  FUN_00405e5e();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_00409af6();
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00401ad0((int)pHVar3);
  FUN_00405e8b(UVar4);
  FUN_00409972(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


