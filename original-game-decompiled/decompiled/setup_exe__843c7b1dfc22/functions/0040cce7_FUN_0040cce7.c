
/* ==== FUN_0040cce7 @ 0040cce7 ==== 
 * signature: undefined __register FUN_0040cce7(void)
 * body: 0040cce7-0040ccfe
 */

void FUN_0040cce7(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  code *pcStack00000020;
  
  if (DAT_0040e7f8 != '\0') {
    FUN_0040be58();
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x40cd4c;
  FUN_00403f84(DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_00000018;
  pcStack00000020 = FUN_0040cd76;
  uStack0000001c = 0x40cd66;
  FUN_0040319c((int *)(unaff_EBP + -0x40),2);
  uStack0000001c = 0x40cd6e;
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}


