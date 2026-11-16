
/* ==== FUN_00401fa0 @ 00401fa0 ==== 
 * signature: undefined4 __stdcall FUN_00401fa0(void)
 * body: 00401fa0-004021a3
 */

undefined4 FUN_00401fa0(void)

{
  uint uVar1;
  
  DAT_0040f580 = 0;
  DAT_0040f5a8 = 0;
  DAT_0040f5b0 = 0;
  DAT_0040f5ac = 0;
  DAT_0040f5b4 = 0;
  DAT_0040f5b8 = 0;
  DAT_0040f584 = 0;
  DAT_0040f5a4 = 0;
  DAT_0040f578 = 0;
  DAT_0040f57c = 0;
  DAT_0040f5c0 = 0;
  DAT_0040f5c4 = 0;
  uVar1 = *(uint *)(DAT_0040f5cc + 0x1c);
  if ((uVar1 & 1) != 0) {
    DAT_0040f580 = FUN_004024c0(0x8000);
    if ((((((DAT_0040f580 == 0) || (DAT_0040f5a8 = FUN_004024c0(0x8f4), DAT_0040f5a8 == 0)) ||
          (DAT_0040f5b0 = FUN_004024c0(0xf4), DAT_0040f5b0 == 0)) ||
         ((DAT_0040f5ac = FUN_004024c0(0x8f4), DAT_0040f5ac == 0 ||
          (DAT_0040f5b4 = FUN_004024c0(0xf4), DAT_0040f5b4 == 0)))) ||
        ((DAT_0040f5b8 = FUN_004024c0(0x134), DAT_0040f5b8 == 0 ||
         ((DAT_0040f584 = FUN_004024c0(0x10000), DAT_0040f584 == 0 ||
          (DAT_0040f5a4 = FUN_004024c0(0x1000), DAT_0040f5a4 == 0)))))) ||
       ((DAT_0040f578 = FUN_004024c0(0x10000), DAT_0040f578 == 0 ||
        ((DAT_0040f57c = FUN_004024c0(0x10000), DAT_0040f57c == 0 ||
         (DAT_0040f5bc = FUN_004024c0(0xa6b), DAT_0040f5bc == 0)))))) goto LAB_00402196;
    DAT_0040f5a0 = DAT_0040f5bc + 0xa4b;
    DAT_0040f59c = DAT_0040f5bc + 0xa11;
    DAT_0040f598 = DAT_0040f5bc + 0x9d5;
    DAT_0040f594 = DAT_0040f5bc + 0x8b7;
    DAT_0040f590 = DAT_0040f5bc + 0x6b7;
    DAT_0040f58c = DAT_0040f5bc + 0x47a;
    uVar1 = *(uint *)(DAT_0040f5cc + 0x1c);
    DAT_0040f588 = DAT_0040f5bc;
  }
  if ((uVar1 & 3) == 0) {
    return 0;
  }
  DAT_0040f5c0 = FUN_004024c0(0x10000);
  if ((DAT_0040f5c0 != 0) && (DAT_0040f5c4 = FUN_004024c0(0x10000), DAT_0040f5c4 != 0)) {
    return 0;
  }
LAB_00402196:
  FUN_00402350();
  return 0xfffffffe;
}


