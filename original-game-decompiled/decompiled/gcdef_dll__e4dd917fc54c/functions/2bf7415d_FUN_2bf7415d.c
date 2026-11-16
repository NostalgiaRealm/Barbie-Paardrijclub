
/* ==== FUN_2bf7415d @ 2bf7415d ==== 
 * signature: undefined __stdcall FUN_2bf7415d(void)
 * body: 2bf7415d-2bf74197
 */

void FUN_2bf7415d(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf7682c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf70f3e((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf741a2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


