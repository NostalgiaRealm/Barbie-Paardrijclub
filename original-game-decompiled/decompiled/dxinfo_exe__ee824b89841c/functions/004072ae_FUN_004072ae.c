
/* ==== FUN_004072ae @ 004072ae ==== 
 * signature: undefined __stdcall FUN_004072ae(void)
 * body: 004072ae-004072fa
 */

void FUN_004072ae(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00430330;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_004072fb();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00407309();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00407317();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040732f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


