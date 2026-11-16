
/* ==== entry @ 00403510 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00403510-00403667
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
  byte *pbStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = DdhelpData_00401020;
  pcStack_10 = FUN_0040342c;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0040627c = DVar2 >> 8 & 0xff;
  DAT_00406270 = DVar2 >> 0x10;
  _DAT_00406278 = DVar2 & 0xff;
  _DAT_00406274 = _DAT_00406278 * 0x100 + _DAT_0040627c;
  FUN_00404780();
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  FUN_004044b0();
  FUN_004044a0();
  DAT_0040830c = (byte *)GetCommandLineA();
  DAT_00406178 = FUN_00403ff0();
  if ((DAT_00406178 == (LPSTR)0x0) || (DAT_0040830c == (byte *)0x0)) {
    FUN_004039a0(0xffffffff);
  }
  __setargv();
  FUN_00403c90();
  __cinit(unaff_EDI);
  bVar1 = *DAT_0040830c;
  pbVar6 = DAT_0040830c;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_0040830c + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_0040361a;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_0040361a:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_0040176d(pHVar4);
  FUN_004039a0(UVar5);
  FUN_0040368f();
  return;
}


