
/* ==== FUN_700479b9 @ 700479b9 ==== 
 * signature: undefined4 __stdcall FUN_700479b9(void)
 * body: 700479b9-700479d8
 */

undefined4 FUN_700479b9(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


