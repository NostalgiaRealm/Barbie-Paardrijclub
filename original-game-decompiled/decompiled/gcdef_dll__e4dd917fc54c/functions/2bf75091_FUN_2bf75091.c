
/* ==== FUN_2bf75091 @ 2bf75091 ==== 
 * signature: undefined __stdcall FUN_2bf75091(void)
 * body: 2bf75091-2bf750f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf75091(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d6c0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d6cc = 0;
  _DAT_2bf7d6d0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d6c0 = &PTR_FUN_2bf7707c;
  _DAT_2bf7d754 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


