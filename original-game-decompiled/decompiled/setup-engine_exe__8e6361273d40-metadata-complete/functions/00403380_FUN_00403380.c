
/* ==== FUN_00403380 @ 00403380 ==== 
 * signature: undefined __register FUN_00403380(void)
 * body: 00403380-0040339d
 */

void FUN_00403380(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0047e488 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0047e488;
  *DAT_0047e488 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00403304;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


