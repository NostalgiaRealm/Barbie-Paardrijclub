
/* ==== FUN_004082c5 @ 004082c5 ==== 
 * signature: undefined __register FUN_004082c5(void)
 * body: 004082c5-00408319
 */

void FUN_004082c5(void)

{
  int *piVar1;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00403f34((undefined4 *)(unaff_EBP + -0x150),&DAT_0040ec88,0x2c,(uint *)0x0);
  FUN_0040264c();
  piVar1 = FUN_004026d4((int *)&DAT_0040ec88,(int *)&DAT_0040d1e0,8);
  if (!(bool)in_ZF) {
    FUN_00407fe8(piVar1,extraout_EDX);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408321;
  uStack00000004 = 0x408314;
  FUN_00403f98((undefined *)(unaff_EBP + -0x150));
  uStack00000004 = 0x408319;
  FUN_0040264c();
  return;
}


