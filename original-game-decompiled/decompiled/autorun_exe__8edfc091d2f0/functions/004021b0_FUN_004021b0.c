
/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: undefined4 __stdcall FUN_004021b0(void)
 * body: 004021b0-0040228b
 */

undefined4 FUN_004021b0(void)

{
  undefined4 uVar1;
  
  if (DAT_0040f580 == 0) {
    return 0xfffffffd;
  }
  DAT_0040f548 = 0;
  DAT_0040f560 = 0;
  DAT_0040f570 = 0;
  DAT_0040f568 = 0;
  DAT_0040f54c = 0;
  DAT_0040f56c = 0x10000;
  DAT_0040f574 = 0x10000;
  DAT_0040f564 = *(undefined4 *)(DAT_0040f5cc + 0xc);
  FUN_00402550();
  FUN_00402aa0();
  FUN_00402cb0();
  FUN_00402ac0();
  DAT_0040f550 = *(undefined2 *)(&DAT_0040e2a4 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f554 = *(undefined2 *)(&DAT_0040e2a6 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f558 = *(undefined2 *)(&DAT_0040e2a8 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f55c = *(undefined2 *)(&DAT_0040e2aa + *(int *)(DAT_0040f5cc + 0x18) * 8);
  uVar1 = FUN_004033c0();
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  FUN_004030b0();
  *(undefined4 *)(DAT_0040f5cc + 0x10) = DAT_0040f560;
  return 0;
}


