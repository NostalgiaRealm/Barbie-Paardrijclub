
/* ==== FUN_700471e6 @ 700471e6 ==== 
 * signature: undefined4 __stdcall FUN_700471e6(void)
 * body: 700471e6-70047207
 */

undefined4 FUN_700471e6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


