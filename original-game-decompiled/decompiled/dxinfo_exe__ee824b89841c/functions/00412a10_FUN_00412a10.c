
/* ==== FUN_00412a10 @ 00412a10 ==== 
 * signature: undefined __stdcall FUN_00412a10(void)
 * body: 00412a10-00412ad6
 */

void FUN_00412a10(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004415b0 == 0) {
    DAT_004415b0 = 0x200;
  }
  else if ((int)DAT_004415b0 < 0x14) {
    DAT_004415b0 = 0x14;
  }
  DAT_004405a4 = _calloc(DAT_004415b0,4);
  if (DAT_004405a4 == (void *)0x0) {
    DAT_004415b0 = 0x14;
    DAT_004405a4 = _calloc(0x14,4);
    if (DAT_004405a4 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_0043dec0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004405a4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_0043ded0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004415c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_0043df30);
  return;
}


