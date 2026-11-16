
/* ==== FUN_00404e40 @ 00404e40 ==== 
 * signature: int __stdcall FUN_00404e40(void)
 * body: 00404e40-00404ec2
 */

int FUN_00404e40(void)

{
  int iVar1;
  uint local_4;
  
  DAT_0040f570 = 0;
  DAT_0040f4a0 = 0;
  DAT_0040f49c = 0;
  do {
    iVar1 = FUN_00404d70(&local_4);
    if ((short)iVar1 != 0) {
      return iVar1;
    }
  } while (local_4 == 0);
  for (; 0xf < DAT_0040f4a0; DAT_0040f4a0 = DAT_0040f4a0 + -0x10) {
    DAT_0040f568 = DAT_0040f568 + -1;
  }
  FUN_004030f0(1);
  return 0;
}


