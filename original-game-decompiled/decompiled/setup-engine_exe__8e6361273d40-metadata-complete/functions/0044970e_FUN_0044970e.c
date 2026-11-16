
/* ==== FUN_0044970e @ 0044970e ==== 
 * signature: undefined4 __register FUN_0044970e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044970e-00449781
 */

undefined4 FUN_0044970e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x168) = uVar1;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x154) = 0x10;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x158) = 4;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x164) = 1;
  TListBox_set_Style(*(int **)(unaff_EBP + -4),'\x02');
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x178) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x13c) = 0xffffffff;
  if (*(char *)(unaff_EBP + -5) != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


