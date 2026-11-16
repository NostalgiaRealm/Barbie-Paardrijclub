
/* ==== FUN_0040950b @ 0040950b ==== 
 * signature: undefined __stdcall FUN_0040950b(void)
 * body: 0040950b-00409539
 */

void FUN_0040950b(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_0043359c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00409544();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


