
/* ==== FUN_004084fd @ 004084fd ==== 
 * signature: undefined __stdcall FUN_004084fd(void)
 * body: 004084fd-00408540
 */

void FUN_004084fd(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00430760;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00408541();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040854f();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00408564();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


