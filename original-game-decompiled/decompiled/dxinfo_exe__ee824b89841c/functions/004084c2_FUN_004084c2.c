
/* ==== FUN_004084c2 @ 004084c2 ==== 
 * signature: undefined __stdcall FUN_004084c2(void)
 * body: 004084c2-004084ea
 */

void FUN_004084c2(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004084f5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


