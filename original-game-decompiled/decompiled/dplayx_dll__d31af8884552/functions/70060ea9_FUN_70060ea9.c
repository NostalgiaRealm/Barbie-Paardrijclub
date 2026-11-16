
/* ==== FUN_70060ea9 @ 70060ea9 ==== 
 * signature: undefined4 __stdcall FUN_70060ea9(void)
 * body: 70060ea9-70060ec8
 */

undefined4 FUN_70060ea9(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


