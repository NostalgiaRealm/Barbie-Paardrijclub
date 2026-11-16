
/* ==== FUN_0041d0d8 @ 0041d0d8 ==== 
 * signature: undefined __register FUN_0041d0d8(void)
 * body: 0041d0d8-0041d0f9
 */

void FUN_0041d0d8(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41d101;
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  return;
}


