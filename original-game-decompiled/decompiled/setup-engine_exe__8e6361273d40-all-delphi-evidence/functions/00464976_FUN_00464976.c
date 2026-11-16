
/* ==== FUN_00464976 @ 00464976 ==== 
 * signature: undefined __register FUN_00464976(void)
 * body: 00464976-0046499a
 */

void FUN_00464976(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStack_c;
  code *pcStack_8;
  
  if (*(char *)(unaff_EBP + -6) == '\0') {
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_004649a2;
    uStack00000004 = 0x46499a;
    FUN_004034a4((int *)(unaff_EBP + -0x14),3);
    return;
  }
  *(undefined1 *)(unaff_EBP + -6) = 0;
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00457478(*(undefined **)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  FUN_00464976();
  return;
}


