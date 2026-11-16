
/* ==== FUN_5003ebfe @ 5003ebfe ==== 
 * signature: undefined4 __stdcall FUN_5003ebfe(void)
 * body: 5003ebfe-5003ec1f
 */

undefined4 FUN_5003ebfe(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


