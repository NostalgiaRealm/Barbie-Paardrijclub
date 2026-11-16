
/* ==== FUN_00404a70 @ 00404a70 ==== 
 * signature: undefined __stdcall FUN_00404a70(void)
 * body: 00404a70-00404b36
 */

void FUN_00404a70(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004071e8 == 0) {
    DAT_004071e8 = 0x200;
  }
  else if (DAT_004071e8 < 0x14) {
    DAT_004071e8 = 0x14;
  }
  DAT_004071ec = FUN_00404e60(DAT_004071e8,4);
  if (DAT_004071ec == (LPVOID)0x0) {
    DAT_004071e8 = 0x14;
    DAT_004071ec = FUN_00404e60(0x14,4);
    if (DAT_004071ec == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_004068d8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004071ec + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_004068e8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_00408200 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00406948);
  return;
}


