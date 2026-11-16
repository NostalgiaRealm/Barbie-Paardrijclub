
/* ==== FUN_0041c690 @ 0041c690 ==== 
 * signature: undefined __register FUN_0041c690(void)
 * body: 0041c690-0041c691
 */

void FUN_0041c690(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -8) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x10),*(HPALETTE *)(unaff_EBP + -8),0);
  }
  ReleaseDC(*(HWND *)(unaff_EBP + -0xc),*(HDC *)(unaff_EBP + -0x10));
  return;
}


