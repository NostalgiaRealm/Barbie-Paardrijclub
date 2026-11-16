
/* ==== FUN_7004de4f @ 7004de4f ==== 
 * signature: undefined4 __stdcall FUN_7004de4f(void)
 * body: 7004de4f-7004de6e
 */

undefined4 FUN_7004de4f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


