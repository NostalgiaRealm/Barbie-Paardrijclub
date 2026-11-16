
/* ==== FUN_5a014bb0 @ 5a014bb0 ==== 
 * signature: undefined __stdcall FUN_5a014bb0(void)
 * body: 5a014bb0-5a014c76
 */

void FUN_5a014bb0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5a01979c == 0) {
    DAT_5a01979c = 0x200;
  }
  else if (DAT_5a01979c < 0x14) {
    DAT_5a01979c = 0x14;
  }
  DAT_5a0197a0 = FUN_5a013a60(DAT_5a01979c,4);
  if (DAT_5a0197a0 == (LPVOID)0x0) {
    DAT_5a01979c = 0x14;
    DAT_5a0197a0 = FUN_5a013a60(0x14,4);
    if (DAT_5a0197a0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_5a019020;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5a0197a0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_5a019030;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_5a019090);
  return;
}


