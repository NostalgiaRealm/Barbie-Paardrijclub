
/* ==== FUN_70062ab1 @ 70062ab1 ==== 
 * signature: undefined4 __stdcall FUN_70062ab1(void)
 * body: 70062ab1-70062ad2
 */

undefined4 FUN_70062ab1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


