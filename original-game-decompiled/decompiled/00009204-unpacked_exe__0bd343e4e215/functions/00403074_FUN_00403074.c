
/* ==== FUN_00403074 @ 00403074 ==== 
 * signature: undefined __register FUN_00403074(void)
 * body: 00403074-00403091
 */

void FUN_00403074(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040e488 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040e488;
  *DAT_0040e488 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402ff8;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


