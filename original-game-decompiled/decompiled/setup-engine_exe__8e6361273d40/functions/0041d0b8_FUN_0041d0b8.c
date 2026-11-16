
/* ==== FUN_0041d0b8 @ 0041d0b8 ==== 
 * signature: undefined __register FUN_0041d0b8(void)
 * body: 0041d0b8-0041d0d7
 */

void FUN_0041d0b8(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  SelectObject(*(HDC *)(unaff_EBP + -0x1c),*(HGDIOBJ *)(unaff_EBP + -0x14));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0xc));
  FUN_004031bc();
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41d101;
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  return;
}


