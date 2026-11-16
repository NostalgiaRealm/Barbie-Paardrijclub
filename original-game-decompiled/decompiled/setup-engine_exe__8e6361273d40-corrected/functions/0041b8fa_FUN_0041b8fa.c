
/* ==== FUN_0041b8fa @ 0041b8fa ==== 
 * signature: undefined4 __register FUN_0041b8fa(void)
 * body: 0041b8fa-0041b97f
 */

undefined4 FUN_0041b8fa(void)

{
  HGDIOBJ h;
  HGDIOBJ h_00;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    h = SelectObject(*(HDC *)(unaff_EBP + -0x18),*(HGDIOBJ *)(unaff_EBP + -4));
    h_00 = SelectObject(*(HDC *)(unaff_EBP + -0x1c),*(HGDIOBJ *)(unaff_EBP + -0x10));
    StretchBlt(*(HDC *)(unaff_EBP + -0x1c),0,0,*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -8),
               *(HDC *)(unaff_EBP + -0x18),0,0,*(int *)(unaff_EBP + -0x30),
               *(int *)(unaff_EBP + -0x2c),0xcc0020);
    if (h != (HGDIOBJ)0x0) {
      SelectObject(*(HDC *)(unaff_EBP + -0x18),h);
    }
    if (h_00 != (HGDIOBJ)0x0) {
      SelectObject(*(HDC *)(unaff_EBP + -0x1c),h_00);
    }
  }
  DeleteDC(*(HDC *)(unaff_EBP + -0x18));
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  return *(undefined4 *)(unaff_EBP + -0x10);
}


