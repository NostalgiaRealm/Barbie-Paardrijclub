
/* ==== FUN_70043c95 @ 70043c95 ==== 
 * signature: undefined4 __stdcall FUN_70043c95(void)
 * body: 70043c95-70043cb4
 */

undefined4 FUN_70043c95(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


