
/* ==== FUN_00403078 @ 00403078 ==== 
 * signature: undefined __register FUN_00403078(void)
 * body: 00403078-00403095
 */

void FUN_00403078(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040f488 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040f488;
  *DAT_0040f488 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402ffc;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


