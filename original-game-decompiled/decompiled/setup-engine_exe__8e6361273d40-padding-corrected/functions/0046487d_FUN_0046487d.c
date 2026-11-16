
/* ==== FUN_0046487d @ 0046487d ==== 
 * signature: undefined __register FUN_0046487d(void)
 * body: 0046487d-004648a1
 */

void FUN_0046487d(void)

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
    pcStack00000008 = FUN_004648a9;
    uStack00000004 = 0x4648a1;
    FUN_004034a4((int *)(unaff_EBP + -0x14),3);
    return;
  }
  *(undefined1 *)(unaff_EBP + -6) = 0;
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00456844(*(LPCSTR *)(unaff_EBP + -4),*(char *)(unaff_EBP + -5));
  *in_FS_OFFSET = uStack_c;
  FUN_0046487d();
  return;
}


