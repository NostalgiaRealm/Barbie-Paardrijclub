
/* ==== FUN_5003f10f @ 5003f10f ==== 
 * signature: undefined4 __stdcall FUN_5003f10f(void)
 * body: 5003f10f-5003f130
 */

undefined4 FUN_5003f10f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


