
/* ==== entry @ 00401bc0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401bc0-00401d17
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
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00404000;
  pcStack_10 = FUN_00402cb0;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0040518c = DVar2 >> 8 & 0xff;
  DAT_00405180 = DVar2 >> 0x10;
  _DAT_00405188 = DVar2 & 0xff;
  _DAT_00405184 = _DAT_00405188 * 0x100 + _DAT_0040518c;
  FUN_00402c90();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_004029c0();
  FUN_004029b0();
  DAT_004072ac = (byte *)GetCommandLineA();
  DAT_00405168 = FUN_00402500();
  if ((DAT_00405168 == (LPSTR)0x0) || (DAT_004072ac == (byte *)0x0)) {
    FUN_00401dc0(0xffffffff);
  }
  __setargv();
  FUN_004021a0();
  __cinit(unaff_EDI);
  bVar1 = *DAT_004072ac;
  pbVar6 = DAT_004072ac;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004072ac + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00401cca;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00401cca:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004018f0(pHVar4);
  FUN_00401dc0(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}


