
/* ==== FUN_7004bf87 @ 7004bf87 ==== 
 * signature: undefined4 __stdcall FUN_7004bf87(void)
 * body: 7004bf87-7004bfa6
 */

undefined4 FUN_7004bf87(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


