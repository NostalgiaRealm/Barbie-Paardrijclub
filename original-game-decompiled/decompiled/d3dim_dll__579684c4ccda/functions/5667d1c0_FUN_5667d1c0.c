
/* ==== FUN_5667d1c0 @ 5667d1c0 ==== 
 * signature: undefined __stdcall FUN_5667d1c0(void)
 * body: 5667d1c0-5667d286
 */

void FUN_5667d1c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_56687468 == 0) {
    DAT_56687468 = 0x200;
  }
  else if (DAT_56687468 < 0x14) {
    DAT_56687468 = 0x14;
  }
  DAT_5668746c = FUN_5667c410(DAT_56687468,4);
  if (DAT_5668746c == (LPVOID)0x0) {
    DAT_56687468 = 0x14;
    DAT_5668746c = FUN_5667c410(0x14,4);
    if (DAT_5668746c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_56685c18;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5668746c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_56685c28;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_56688480 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_56685c88);
  return;
}


