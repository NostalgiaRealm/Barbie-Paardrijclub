
/* ==== FUN_70048b46 @ 70048b46 ==== 
 * signature: undefined4 __stdcall FUN_70048b46(void)
 * body: 70048b46-70048b65
 */

undefined4 FUN_70048b46(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


