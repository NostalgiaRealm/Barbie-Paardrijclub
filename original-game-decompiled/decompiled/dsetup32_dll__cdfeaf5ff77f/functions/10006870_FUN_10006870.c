
/* ==== FUN_10006870 @ 10006870 ==== 
 * signature: undefined __stdcall FUN_10006870(void)
 * body: 10006870-10006936
 */

void FUN_10006870(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000a5e4 == 0) {
    DAT_1000a5e4 = 0x200;
  }
  else if (DAT_1000a5e4 < 0x14) {
    DAT_1000a5e4 = 0x14;
  }
  DAT_1000a5e8 = FUN_10006590(DAT_1000a5e4,4);
  if (DAT_1000a5e8 == (LPVOID)0x0) {
    DAT_1000a5e4 = 0x14;
    DAT_1000a5e8 = FUN_10006590(0x14,4);
    if (DAT_1000a5e8 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10009138;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000a5e8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10009148;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000b600 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_100091a8);
  return;
}


