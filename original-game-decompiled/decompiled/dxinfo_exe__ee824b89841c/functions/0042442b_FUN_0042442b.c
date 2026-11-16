
/* ==== FUN_0042442b @ 0042442b ==== 
 * signature: undefined __stdcall FUN_0042442b(void)
 * body: 0042442b-00424460
 */

void FUN_0042442b(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00424461();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00424479();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


