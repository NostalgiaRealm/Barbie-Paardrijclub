
/* ==== FUN_00448413 @ 00448413 ==== 
 * signature: undefined __register FUN_00448413(void)
 * body: 00448413-00448446
 */

void FUN_00448413(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x10) + 1;
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x4c))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x24),
             *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x28),iVar1,*(int *)(unaff_EBP + -0x14) + 1)
  ;
  *in_FS_OFFSET = iVar1;
  FUN_00403484((int *)(unaff_EBP + -8));
  return;
}


