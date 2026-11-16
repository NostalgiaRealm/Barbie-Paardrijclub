
/* ==== FUN_2bf74a9a @ 2bf74a9a ==== 
 * signature: undefined __stdcall FUN_2bf74a9a(void)
 * body: 2bf74a9a-2bf74ad7
 */

void FUN_2bf74a9a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bf74ad8();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bf74ae6();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf74afe();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


