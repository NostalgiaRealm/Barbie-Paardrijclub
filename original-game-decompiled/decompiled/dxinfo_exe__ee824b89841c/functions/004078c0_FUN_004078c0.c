
/* ==== FUN_004078c0 @ 004078c0 ==== 
 * signature: undefined __stdcall FUN_004078c0(void)
 * body: 004078c0-004078fb
 */

void FUN_004078c0(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004304a0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_004078fc();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00407914();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


