
/* ==== FUN_0042caf0 @ 0042caf0 ==== 
 * signature: undefined4 * __stdcall FUN_0042caf0(void)
 * body: 0042caf0-0042cb2d
 */

undefined4 * FUN_0042caf0(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00430fcc;
  *extraout_ECX = &PTR__scalar_deleting_destructor__00431acc;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


