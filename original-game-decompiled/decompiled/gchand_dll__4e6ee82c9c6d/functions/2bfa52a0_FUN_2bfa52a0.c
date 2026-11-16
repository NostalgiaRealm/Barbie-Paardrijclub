
/* ==== FUN_2bfa52a0 @ 2bfa52a0 ==== 
 * signature: undefined __stdcall FUN_2bfa52a0(void)
 * body: 2bfa52a0-2bfa5366
 */

void FUN_2bfa52a0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bfb3a8c == 0) {
    DAT_2bfb3a8c = 0x200;
  }
  else if (DAT_2bfb3a8c < 0x14) {
    DAT_2bfb3a8c = 0x14;
  }
  DAT_2bfb3a90 = FUN_2bfa4c50(DAT_2bfb3a8c,4);
  if (DAT_2bfb3a90 == (LPVOID)0x0) {
    DAT_2bfb3a8c = 0x14;
    DAT_2bfb3a90 = FUN_2bfa4c50(0x14,4);
    if (DAT_2bfb3a90 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bfb16e8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bfb3a90 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bfb16f8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bfb4ab0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bfb1758);
  return;
}


