
/* ==== FUN_00403330 @ 00403330 ==== 
 * signature: undefined __stdcall FUN_00403330(void)
 * body: 00403330-004033f6
 */

void FUN_00403330(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_00406184 == 0) {
    DAT_00406184 = 0x200;
  }
  else if (DAT_00406184 < 0x14) {
    DAT_00406184 = 0x14;
  }
  DAT_00406188 = FUN_00403200(DAT_00406184,4);
  if (DAT_00406188 == (LPVOID)0x0) {
    DAT_00406184 = 0x14;
    DAT_00406188 = FUN_00403200(0x14,4);
    if (DAT_00406188 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00405b30;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_00406188 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_00405b40;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004071a0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00405ba0);
  return;
}


