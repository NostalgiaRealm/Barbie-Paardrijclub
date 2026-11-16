
/* ==== FUN_7004a7d4 @ 7004a7d4 ==== 
 * signature: undefined4 __stdcall FUN_7004a7d4(void)
 * body: 7004a7d4-7004a7f3
 */

undefined4 FUN_7004a7d4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


