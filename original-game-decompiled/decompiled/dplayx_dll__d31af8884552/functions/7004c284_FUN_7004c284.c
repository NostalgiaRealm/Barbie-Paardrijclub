
/* ==== FUN_7004c284 @ 7004c284 ==== 
 * signature: undefined4 __stdcall FUN_7004c284(void)
 * body: 7004c284-7004c2a3
 */

undefined4 FUN_7004c284(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


