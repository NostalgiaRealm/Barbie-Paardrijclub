
/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: undefined __stdcall FUN_004043c0(void)
 * body: 004043c0-00404486
 */

void FUN_004043c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004072bc == 0) {
    DAT_004072bc = 0x200;
  }
  else if (DAT_004072bc < 0x14) {
    DAT_004072bc = 0x14;
  }
  DAT_004072c0 = FUN_00404290(DAT_004072bc,4);
  if (DAT_004072c0 == (LPVOID)0x0) {
    DAT_004072bc = 0x14;
    DAT_004072c0 = FUN_00404290(0x14,4);
    if (DAT_004072c0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00406d00;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004072c0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_00406d10;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004082e0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_00406d70);
  return;
}


