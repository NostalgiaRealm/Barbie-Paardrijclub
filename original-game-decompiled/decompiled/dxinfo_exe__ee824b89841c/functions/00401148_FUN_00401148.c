
/* ==== FUN_00401148 @ 00401148 ==== 
 * signature: undefined __stdcall FUN_00401148(void)
 * body: 00401148-00401186;00401199-004011ac
 */

void FUN_00401148(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  if ((*(uint *)(unaff_EBP + 8) & 0xfff0) == 0x10) {
    FUN_00401000();
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_004170a0();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00401191();
  }
  else {
    CWnd::Default(this);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


