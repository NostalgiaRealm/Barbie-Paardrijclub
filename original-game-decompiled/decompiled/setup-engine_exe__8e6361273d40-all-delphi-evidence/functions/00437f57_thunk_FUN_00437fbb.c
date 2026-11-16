
/* ==== thunk_FUN_00437fbb @ 00437f57 ==== 
 * signature: undefined __register thunk_FUN_00437fbb(void)
 * body: 00437f57-00437f58
 * thunk to: FUN_00437fbb
 */

void thunk_FUN_00437fbb(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00437fed;
  uStack00000004 = 0x437fd0;
  thunk_FUN_00403df4((VARIANTARG *)(unaff_EBP + -0x34));
  uStack00000004 = 0x437fdd;
  FUN_004034a4((int *)(unaff_EBP + -0x24),2);
  uStack00000004 = 0x437fe5;
  thunk_FUN_00403df4((VARIANTARG *)(unaff_EBP + -0x1c));
  return;
}


