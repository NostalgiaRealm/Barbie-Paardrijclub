
/* ==== entry @ 00403450 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00403450-00403594
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406000;
  pcStack_10 = FUN_004043d0;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00407444 = DVar2 >> 8 & 0xff;
  DAT_00407438 = DVar2 >> 0x10;
  _DAT_00407440 = DVar2 & 0xff;
  _DAT_0040743c = _DAT_00407440 * 0x100 + _DAT_00407444;
  FUN_004043b0();
  local_8 = 0;
  FUN_004041d0();
  FUN_004041c0();
  DAT_004093dc = (byte *)GetCommandLineA();
  DAT_00407418 = FUN_00403d60();
  if ((DAT_00407418 == (LPSTR)0x0) || (DAT_004093dc == (byte *)0x0)) {
    FUN_00403640(0xffffffff);
  }
  __setargv();
  FUN_00403a00();
  FUN_00403610();
  bVar1 = *DAT_004093dc;
  pbVar6 = DAT_004093dc;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004093dc + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar7 = __ismbblead((uint)*pbVar6);
        if (iVar7 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00403547;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00403547:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar3 = local_74._48_4_ & 0xffff;
  }
  iVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00402ac0(pHVar4,iVar7,pbVar6,uVar3);
  FUN_00403640(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}


