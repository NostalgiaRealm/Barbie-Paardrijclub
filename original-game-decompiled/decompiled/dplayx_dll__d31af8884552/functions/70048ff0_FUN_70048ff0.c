
/* ==== FUN_70048ff0 @ 70048ff0 ==== 
 * signature: undefined4 __stdcall FUN_70048ff0(void)
 * body: 70048ff0-7004900f
 */

undefined4 FUN_70048ff0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


