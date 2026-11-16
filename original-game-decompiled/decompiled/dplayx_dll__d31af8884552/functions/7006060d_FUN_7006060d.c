
/* ==== FUN_7006060d @ 7006060d ==== 
 * signature: undefined4 __stdcall FUN_7006060d(void)
 * body: 7006060d-7006062c
 */

undefined4 FUN_7006060d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


