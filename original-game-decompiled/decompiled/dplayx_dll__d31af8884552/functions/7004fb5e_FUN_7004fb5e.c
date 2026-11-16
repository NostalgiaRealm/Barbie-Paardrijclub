
/* ==== FUN_7004fb5e @ 7004fb5e ==== 
 * signature: undefined4 __stdcall FUN_7004fb5e(void)
 * body: 7004fb5e-7004fb7f
 */

undefined4 FUN_7004fb5e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


