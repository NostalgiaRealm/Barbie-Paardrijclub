
/* ==== FUN_7004ba3b @ 7004ba3b ==== 
 * signature: undefined4 __stdcall FUN_7004ba3b(void)
 * body: 7004ba3b-7004ba5a
 */

undefined4 FUN_7004ba3b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


