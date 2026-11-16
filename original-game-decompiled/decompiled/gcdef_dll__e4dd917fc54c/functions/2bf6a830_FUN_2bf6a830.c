
/* ==== FUN_2bf6a830 @ 2bf6a830 ==== 
 * signature: undefined __stdcall FUN_2bf6a830(void)
 * body: 2bf6a830-2bf6a8f6
 */

void FUN_2bf6a830(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_2bf7dd34 == 0) {
    DAT_2bf7dd34 = 0x200;
  }
  else if (DAT_2bf7dd34 < 0x14) {
    DAT_2bf7dd34 = 0x14;
  }
  DAT_2bf7dd38 = FUN_2bf6c200(DAT_2bf7dd34,4);
  if (DAT_2bf7dd38 == (LPVOID)0x0) {
    DAT_2bf7dd34 = 0x14;
    DAT_2bf7dd38 = FUN_2bf6c200(0x14,4);
    if (DAT_2bf7dd38 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_2bf7ac10;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_2bf7dd38 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_2bf7ac20;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_2bf7dc30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_2bf7ac80);
  return;
}


