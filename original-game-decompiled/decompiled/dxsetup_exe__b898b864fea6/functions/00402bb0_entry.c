
/* ==== entry @ 00402bb0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00402bb0-00402d07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00405000;
  pcStack_10 = FUN_00403d40;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00406360 = DVar2 >> 8 & 0xff;
  DAT_00406354 = DVar2 >> 0x10;
  _DAT_0040635c = DVar2 & 0xff;
  _DAT_00406358 = _DAT_0040635c * 0x100 + _DAT_00406360;
  FUN_00403d20();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_00403a50();
  FUN_00403a40();
  DAT_004083ec = (byte *)GetCommandLineA();
  DAT_004061d0 = FUN_00403590();
  if ((DAT_004061d0 == (LPSTR)0x0) || (DAT_004083ec == (byte *)0x0)) {
    FUN_00402e50(0xffffffff);
  }
  __setargv();
  FUN_00403230();
  __cinit(unaff_EDI);
  bVar1 = *DAT_004083ec;
  pbVar6 = DAT_004083ec;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004083ec + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00402cba;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00402cba:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004028d0(pHVar4,uVar7,(LPCSTR)pbVar6);
  FUN_00402e50(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}


