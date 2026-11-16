
/* ==== FUN_5003eb0e @ 5003eb0e ==== 
 * signature: undefined4 __stdcall FUN_5003eb0e(void)
 * body: 5003eb0e-5003eb2f
 */

undefined4 FUN_5003eb0e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


