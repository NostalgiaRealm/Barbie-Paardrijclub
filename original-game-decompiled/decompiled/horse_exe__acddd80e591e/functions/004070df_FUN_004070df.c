
/* ==== FUN_004070df @ 004070df ==== 
 * signature: undefined __stdcall FUN_004070df(void)
 * body: 004070df-00407183
 */

void FUN_004070df(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004112e0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004112e0) goto LAB_004070fe;
  DAT_004112e0 = iVar1;
LAB_004070fe:
  DAT_004102c0 = FUN_00406262(DAT_004112e0,4);
  if (DAT_004102c0 == (int *)0x0) {
    DAT_004112e0 = 0x14;
    DAT_004102c0 = FUN_00406262(0x14,4);
    if (DAT_004102c0 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0040f320;
  do {
    *(undefined ***)(iVar1 + (int)DAT_004102c0) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x40f5a0);
  uVar4 = 0;
  puVar3 = &DAT_0040f330;
  do {
    iVar1 = *(int *)((&DAT_004101a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x40f390);
  return;
}


