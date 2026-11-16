
/* ==== FUN_7006410c @ 7006410c ==== 
 * signature: undefined4 __stdcall FUN_7006410c(void)
 * body: 7006410c-7006412d
 */

undefined4 FUN_7006410c(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


