
/* ==== FUN_7004a38b @ 7004a38b ==== 
 * signature: undefined4 __stdcall FUN_7004a38b(void)
 * body: 7004a38b-7004a3aa
 */

undefined4 FUN_7004a38b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


