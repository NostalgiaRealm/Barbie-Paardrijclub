
/* ==== FUN_0040ef06 @ 0040ef06 ==== 
 * signature: undefined __register FUN_0040ef06(void)
 * body: 0040ef06-0040ef27
 */

void FUN_0040ef06(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_0040daa4(*(int *)(unaff_EBP + -8),(char *)0x0);
  if (*(int *)(unaff_EBP + -8) == 0) {
    TObject_Free(*(int **)(unaff_EBP + -0xc));
  }
  FUN_004031bc();
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040ef4a;
  uStack00000004 = 0x40ef42;
  FUN_004034a4((int *)(unaff_EBP + -0x1c),2);
  return;
}


