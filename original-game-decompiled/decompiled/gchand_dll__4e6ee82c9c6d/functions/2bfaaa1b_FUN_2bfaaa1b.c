
/* ==== FUN_2bfaaa1b @ 2bfaaa1b ==== 
 * signature: undefined __stdcall FUN_2bfaaa1b(void)
 * body: 2bfaaa1b-2bfaaa7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaaa1b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb1a00,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb1a0c = 0;
  _DAT_2bfb1a10 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb1a00 = &PTR_FUN_2bfad4e4;
  _DAT_2bfb1a94 = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


