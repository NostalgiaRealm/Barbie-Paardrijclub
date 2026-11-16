
/* ==== FUN_700617a0 @ 700617a0 ==== 
 * signature: undefined4 __stdcall FUN_700617a0(void)
 * body: 700617a0-700617c1
 */

undefined4 FUN_700617a0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


