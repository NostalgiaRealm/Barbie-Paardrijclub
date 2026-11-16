
/* ==== FUN_54456d10 @ 54456d10 ==== 
 * signature: undefined __stdcall FUN_54456d10(void)
 * body: 54456d10-54456dd6
 */

void FUN_54456d10(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5449cecc == 0) {
    DAT_5449cecc = 0x200;
  }
  else if (DAT_5449cecc < 0x14) {
    DAT_5449cecc = 0x14;
  }
  DAT_5449ced0 = FUN_54455a00(DAT_5449cecc,4);
  if (DAT_5449ced0 == (LPVOID)0x0) {
    DAT_5449cecc = 0x14;
    DAT_5449ced0 = FUN_54455a00(0x14,4);
    if (DAT_5449ced0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_5449c280;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5449ced0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_5449c290;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5449def0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_5449c2f0);
  return;
}


