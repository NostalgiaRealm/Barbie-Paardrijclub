
/* ==== FUN_7005bc5b @ 7005bc5b ==== 
 * signature: undefined4 __stdcall FUN_7005bc5b(void)
 * body: 7005bc5b-7005bc7c
 */

undefined4 FUN_7005bc5b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


