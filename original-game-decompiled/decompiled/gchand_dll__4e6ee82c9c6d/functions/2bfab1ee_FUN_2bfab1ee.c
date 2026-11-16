
/* ==== FUN_2bfab1ee @ 2bfab1ee ==== 
 * signature: undefined __stdcall FUN_2bfab1ee(void)
 * body: 2bfab1ee-2bfab22b
 */

void FUN_2bfab1ee(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfab22c();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfab23a();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfab252();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


