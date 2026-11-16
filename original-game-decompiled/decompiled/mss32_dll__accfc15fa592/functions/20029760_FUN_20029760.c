
/* ==== FUN_20029760 @ 20029760 ==== 
 * signature: undefined __stdcall FUN_20029760(void)
 * body: 20029760-20029820
 */

void FUN_20029760(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_2003fab0 == 0) {
    DAT_2003fab0 = 0x200;
  }
  else if (DAT_2003fab0 < 0x14) {
    DAT_2003fab0 = 0x14;
  }
  DAT_2003eaac = FUN_2002c8b0(DAT_2003fab0,4);
  if (DAT_2003eaac == (LPVOID)0x0) {
    DAT_2003fab0 = 0x14;
    DAT_2003eaac = FUN_2002c8b0(0x14,4);
    if (DAT_2003eaac == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2003cae8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2003eaac + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_2003caf8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2003fac0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_2003cb58);
  return;
}


