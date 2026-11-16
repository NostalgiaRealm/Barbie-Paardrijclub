
/* ==== FUN_0044e87e @ 0044e87e ==== 
 * signature: undefined __register FUN_0044e87e(void)
 * body: 0044e87e-0044e8cd
 */

void FUN_0044e87e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_004078f8((int *)(unaff_EBP + -0xc));
  FUN_004034d4((int *)(*(int *)(unaff_EBP + -4) + 0x15c),*(undefined4 **)(unaff_EBP + -0xc));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x140) == '\0') {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x8c))();
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x88))();
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0044e8d5;
  uStack00000004 = 0x44e8cd;
  FUN_00403484((int *)(unaff_EBP + -0xc));
  return;
}


