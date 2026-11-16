
/* ==== entry @ 0040ba10 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040ba10-0040bad0;0040bad4-0040bb73
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HMODULE pHVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  HINSTANCE__ *pHVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_004342e8;
  pcStack_10 = FUN_0040fc44;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0043c590 = DVar2 >> 8 & 0xff;
  DAT_0043c584 = DVar2 >> 0x10;
  _DAT_0043c58c = DVar2 & 0xff;
  _DAT_0043c588 = _DAT_0043c58c * 0x100 + _DAT_0043c590;
  iVar3 = __heap_init();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  iVar3 = __mtinit();
  if (iVar3 == 0) {
    __amsg_exit(0x10);
  }
  local_8 = 0;
  __ioinit();
  ___initmbctable();
  DAT_004416d8 = (byte *)GetCommandLineA();
  DAT_0043c328 = ___crtGetEnvironmentStringsA();
  if ((DAT_0043c328 == (LPVOID)0x0) || (DAT_004416d8 == (byte *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  __setargv();
  __setenvp();
  __cinit(unaff_EDI);
  bVar1 = *DAT_004416d8;
  pbVar6 = DAT_004416d8;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004416d8 + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar6);
        if (iVar3 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_0040bb28;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_0040bb28:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar4 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar4 = local_74._48_4_ & 0xffff;
  }
  pHVar7 = (HINSTANCE__ *)0x0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  iVar3 = _WinMain_16(pHVar5,pHVar7,(char *)pbVar6,uVar4);
                    /* WARNING: Subroutine does not return */
  _exit(iVar3);
}


