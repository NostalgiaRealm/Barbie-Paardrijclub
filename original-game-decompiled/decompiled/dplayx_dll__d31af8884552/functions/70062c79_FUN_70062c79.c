
/* ==== FUN_70062c79 @ 70062c79 ==== 
 * signature: undefined4 __stdcall FUN_70062c79(void)
 * body: 70062c79-70062c9a
 */

undefined4 FUN_70062c79(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


