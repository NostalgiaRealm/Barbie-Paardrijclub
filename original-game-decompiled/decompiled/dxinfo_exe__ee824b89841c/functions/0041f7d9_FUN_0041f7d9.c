
/* ==== FUN_0041f7d9 @ 0041f7d9 ==== 
 * signature: undefined __stdcall FUN_0041f7d9(void)
 * body: 0041f7d9-0041f820
 */

void FUN_0041f7d9(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = (int)&PTR_FUN_004313c4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  hDC = (HDC)FUN_0041f0e0(extraout_ECX);
  ReleaseDC(*(HWND *)(*(int *)(unaff_EBP + -0x10) + 0x10),hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041f82b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


