
/* ==== FUN_2bfd9f90 @ 2bfd9f90 ==== 
 * signature: undefined __stdcall FUN_2bfd9f90(void)
 * body: 2bfd9f90-2bfda056
 */

void FUN_2bfd9f90(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bfea1a0 == 0) {
    DAT_2bfea1a0 = 0x200;
  }
  else if (DAT_2bfea1a0 < 0x14) {
    DAT_2bfea1a0 = 0x14;
  }
  DAT_2bfea1a4 = FUN_2bfd9a50(DAT_2bfea1a0,4);
  if (DAT_2bfea1a4 == (LPVOID)0x0) {
    DAT_2bfea1a0 = 0x14;
    DAT_2bfea1a4 = FUN_2bfd9a50(0x14,4);
    if (DAT_2bfea1a4 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bfe7c20;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bfea1a4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bfe7c30;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bfeb1c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bfe7c90);
  return;
}


