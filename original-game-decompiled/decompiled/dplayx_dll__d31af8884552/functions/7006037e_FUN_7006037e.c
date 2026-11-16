
/* ==== FUN_7006037e @ 7006037e ==== 
 * signature: undefined4 __stdcall FUN_7006037e(void)
 * body: 7006037e-7006039d
 */

undefined4 FUN_7006037e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


