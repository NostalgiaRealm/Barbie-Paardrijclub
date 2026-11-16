
/* ==== FUN_70049fc2 @ 70049fc2 ==== 
 * signature: undefined4 __stdcall FUN_70049fc2(void)
 * body: 70049fc2-70049fe1
 */

undefined4 FUN_70049fc2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


