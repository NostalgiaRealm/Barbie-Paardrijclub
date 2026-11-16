
/* ==== FUN_2bfdfd73 @ 2bfdfd73 ==== 
 * signature: undefined __stdcall FUN_2bfdfd73(void)
 * body: 2bfdfd73-2bfdfdad
 */

void FUN_2bfdfd73(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe322c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfdca7d((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfdfdb8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


