
/* ==== FUN_7004e560 @ 7004e560 ==== 
 * signature: undefined4 __stdcall FUN_7004e560(void)
 * body: 7004e560-7004e57f
 */

undefined4 FUN_7004e560(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


