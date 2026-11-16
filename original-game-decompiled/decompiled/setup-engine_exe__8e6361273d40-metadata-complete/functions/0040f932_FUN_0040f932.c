
/* ==== FUN_0040f932 @ 0040f932 ==== 
 * signature: undefined __register FUN_0040f932(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040f932-0040f984
 */

void FUN_0040f932(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_0040fad8(*(int *)(unaff_EBP + -4),param_2,param_3);
  if ((*(int *)(unaff_EBP + -8) != *(int *)(*(int *)(unaff_EBP + -4) + 0x18)) &&
     (*(char *)(unaff_EBP + -0x1d) == '\x01')) {
    iVar1 = FUN_0040f44c(*(int *)(unaff_EBP + -4));
    if (iVar1 == *(int *)(unaff_EBP + -0x10) + 2) {
      FUN_0040f464(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0xc));
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040f98c;
  uStack00000004 = 0x40f984;
  FUN_00403484((int *)(unaff_EBP + -0x124));
  return;
}


