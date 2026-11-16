
/* ==== FUN_00420686 @ 00420686 ==== 
 * signature: undefined4 __register FUN_00420686(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00420686-004206b5
 */

undefined4 FUN_00420686(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if ((*(byte *)(*(int *)(unaff_EBP + -4) + 0x119) & 2) != 0) {
    TForm_set_Visible(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  if (*(char *)(unaff_EBP + -5) != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


