
/* ==== FUN_0042bf9b @ 0042bf9b ==== 
 * signature: undefined __stdcall FUN_0042bf9b(void)
 * body: 0042bf9b-0042bffc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bf9b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CException::CException((CException *)&DAT_0043fde0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_0043fdec = 0;
  _DAT_0043fdf0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_0043fde0 = &PTR_FUN_004315b4;
  _DAT_0043fe74 = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


