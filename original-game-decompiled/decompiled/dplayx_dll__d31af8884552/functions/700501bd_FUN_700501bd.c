
/* ==== FUN_700501bd @ 700501bd ==== 
 * signature: undefined4 __stdcall FUN_700501bd(void)
 * body: 700501bd-700501de
 */

undefined4 FUN_700501bd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


