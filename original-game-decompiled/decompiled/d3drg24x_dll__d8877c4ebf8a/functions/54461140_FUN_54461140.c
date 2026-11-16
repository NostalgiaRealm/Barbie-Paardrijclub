
/* ==== FUN_54461140 @ 54461140 ==== 
 * signature: undefined __stdcall FUN_54461140(void)
 * body: 54461140-54461206
 */

void FUN_54461140(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5446bb0c == 0) {
    DAT_5446bb0c = 0x200;
  }
  else if (DAT_5446bb0c < 0x14) {
    DAT_5446bb0c = 0x14;
  }
  DAT_5446bb10 = FUN_5445fd20(DAT_5446bb0c,4);
  if (DAT_5446bb10 == (LPVOID)0x0) {
    DAT_5446bb0c = 0x14;
    DAT_5446bb10 = FUN_5445fd20(0x14,4);
    if (DAT_5446bb10 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_54469690;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5446bb10 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544696a0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5446cb30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54469700);
  return;
}


