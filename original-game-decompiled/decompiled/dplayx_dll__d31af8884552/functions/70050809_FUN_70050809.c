
/* ==== FUN_70050809 @ 70050809 ==== 
 * signature: undefined4 __stdcall FUN_70050809(void)
 * body: 70050809-7005082a
 */

undefined4 FUN_70050809(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


