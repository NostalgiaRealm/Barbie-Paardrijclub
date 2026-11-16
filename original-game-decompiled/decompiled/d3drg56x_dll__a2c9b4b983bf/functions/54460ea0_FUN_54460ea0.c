
/* ==== FUN_54460ea0 @ 54460ea0 ==== 
 * signature: undefined __stdcall FUN_54460ea0(void)
 * body: 54460ea0-54460f66
 */

void FUN_54460ea0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_54485b0c == 0) {
    DAT_54485b0c = 0x200;
  }
  else if (DAT_54485b0c < 0x14) {
    DAT_54485b0c = 0x14;
  }
  DAT_54485b10 = FUN_5445fa80(DAT_54485b0c,4);
  if (DAT_54485b10 == (LPVOID)0x0) {
    DAT_54485b0c = 0x14;
    DAT_54485b10 = FUN_5445fa80(0x14,4);
    if (DAT_54485b10 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_54483690;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_54485b10 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544836a0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_54486b30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54483700);
  return;
}


