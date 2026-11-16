
/* ==== FUN_7005d720 @ 7005d720 ==== 
 * signature: undefined4 __stdcall FUN_7005d720(void)
 * body: 7005d720-7005d73f
 */

undefined4 FUN_7005d720(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


