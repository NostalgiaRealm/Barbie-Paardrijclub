
/* ==== FUN_2bfe152a @ 2bfe152a ==== 
 * signature: undefined4 * __stdcall FUN_2bfe152a(void)
 * body: 2bfe152a-2bfe1567
 */

undefined4 * FUN_2bfe152a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3544;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


