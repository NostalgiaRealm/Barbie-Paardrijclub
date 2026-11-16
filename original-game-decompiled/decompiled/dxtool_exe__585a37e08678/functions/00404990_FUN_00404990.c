
/* ==== FUN_00404990 @ 00404990 ==== 
 * signature: undefined __stdcall FUN_00404990(void)
 * body: 00404990-00404a50
 */

void FUN_00404990(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_004082b0 == 0) {
    DAT_004082b0 = 0x200;
  }
  else if (DAT_004082b0 < 0x14) {
    DAT_004082b0 = 0x14;
  }
  DAT_004082b4 = FUN_00404d60(DAT_004082b0,4);
  if (DAT_004082b4 == (LPVOID)0x0) {
    DAT_004082b0 = 0x14;
    DAT_004082b4 = FUN_00404d60(0x14,4);
    if (DAT_004082b4 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00407d50;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004082b4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_00407d60;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004092d0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_00407dc0);
  return;
}


