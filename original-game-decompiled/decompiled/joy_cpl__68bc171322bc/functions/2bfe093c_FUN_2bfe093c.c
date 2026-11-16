
/* ==== FUN_2bfe093c @ 2bfe093c ==== 
 * signature: undefined4 * __stdcall FUN_2bfe093c(void)
 * body: 2bfe093c-2bfe0984
 */

undefined4 * FUN_2bfe093c(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe30e4;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfe3414;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


