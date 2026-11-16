
/* ==== FUN_0041bacb @ 0041bacb ==== 
 * signature: undefined __register FUN_0041bacb(void)
 * body: 0041bacb-0041baef
 */

void FUN_0041bacb(void)

{
  HPALETTE pHVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  pHVar1 = CreatePalette(*(LOGPALETTE **)(unaff_EBP + -0xc));
  *(HPALETTE *)(unaff_EBP + -8) = pHVar1;
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41baf7;
  uStack00000004 = 0x41baef;
  FUN_00402668(*(int *)(unaff_EBP + -0xc));
  return;
}


