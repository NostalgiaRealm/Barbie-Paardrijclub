
/* ==== FUN_00420674 @ 00420674 ==== 
 * signature: undefined __register FUN_00420674(void)
 * body: 00420674-00420685
 */

undefined4 FUN_00420674(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403210();
  if ((*(byte *)(*(int *)(unaff_EBP + -4) + 0x119) & 2) != 0) {
    TForm_set_Visible(*(int **)(unaff_EBP + -4),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                      extraout_ECX);
  }
  if (*(char *)(unaff_EBP + -5) != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


