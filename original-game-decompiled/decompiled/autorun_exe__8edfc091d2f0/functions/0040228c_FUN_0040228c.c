
/* ==== FUN_0040228c @ 0040228c ==== 
 * signature: int __stdcall FUN_0040228c(void)
 * body: 0040228c-0040228f
 */

int FUN_0040228c(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0040f5cc + 0x20) == 0) {
    if (DAT_0040f5c4 == 0) {
      return -3;
    }
  }
  else {
    if (*(int *)(DAT_0040f5cc + 0x24) < 0x20000) {
      return -2;
    }
    DAT_0040f5c4 = *(int *)(DAT_0040f5cc + 0x20) + 0x10000;
    DAT_0040f5c0 = *(int *)(DAT_0040f5cc + 0x20);
  }
  DAT_0040f574 = 0x10000;
  DAT_0040f56c = 0x8000;
  DAT_0040f570 = 0;
  DAT_0040f568 = 0;
  DAT_0040f564 = *(undefined4 *)(DAT_0040f5cc + 0xc);
  DAT_0040f548 = 0;
  DAT_0040f560 = 0;
  FUN_00402d00();
  iVar1 = FUN_00404e40();
  if ((short)iVar1 != 0) {
    return iVar1;
  }
  FUN_004030f0(1);
  *(undefined4 *)(DAT_0040f5cc + 0x10) = DAT_0040f560;
  return 0;
}


