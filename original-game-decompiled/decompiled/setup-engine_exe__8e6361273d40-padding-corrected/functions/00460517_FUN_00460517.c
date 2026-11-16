
/* ==== FUN_00460517 @ 00460517 ==== 
 * signature: undefined __register FUN_00460517(void)
 * body: 00460517-0046055b
 */

void FUN_00460517(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00403484(&DAT_0047eecc);
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  FUN_00403564(&DAT_0047eecc,*(undefined4 **)(iVar1 + 8),*(uint *)(iVar1 + 4));
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 1;
  *in_FS_OFFSET = uStack_c;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004605ab();
  return;
}


