
/* ==== FUN_004030ec @ 004030ec ==== 
 * signature: undefined __stdcall FUN_004030ec(int param_1)
 * body: 004030ec-004030ef
 */

void FUN_004030ec(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402490();
  if (iVar1 == 0) {
    if (DAT_0040f570 != 0) {
      if (param_1 == 0) {
        DAT_0040f570 = DAT_0040f570 + -0x8000;
      }
      FUN_00403000(*(short *)(DAT_0040f5cc + 0x16),DAT_0040f5c4,DAT_0040f570);
      if (param_1 == 0) {
        FUN_00402520((undefined4 *)(DAT_0040f5c4 + DAT_0040f570),(undefined4 *)DAT_0040f5c4,0x8000);
        DAT_0040f570 = 0x8000;
      }
      else {
        DAT_0040f570 = 0;
      }
    }
    return;
  }
  DAT_0040f620 = 0xfff5;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}


