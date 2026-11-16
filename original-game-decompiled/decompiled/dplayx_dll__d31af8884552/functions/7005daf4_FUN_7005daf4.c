
/* ==== FUN_7005daf4 @ 7005daf4 ==== 
 * signature: undefined4 __stdcall FUN_7005daf4(void)
 * body: 7005daf4-7005db13
 */

undefined4 FUN_7005daf4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


