
/* ==== thunk_FUN_00403210 @ 0043be2a ==== 
 * signature: undefined __register thunk_FUN_00403210(void)
 * body: 0043be2a-0043be2e
 * thunk to: FUN_00403210
 */

void thunk_FUN_00403210(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0043be5e;
  uStack00000004 = 0x43be56;
  thunk_FUN_00403df4((VARIANTARG *)(unaff_EBP + -0x14));
  return;
}


