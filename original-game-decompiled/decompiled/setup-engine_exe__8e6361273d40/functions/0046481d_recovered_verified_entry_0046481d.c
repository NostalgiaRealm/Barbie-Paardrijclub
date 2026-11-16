
/* ==== recovered_verified_entry_0046481d @ 0046481d ==== 
 * signature: undefined recovered_verified_entry_0046481d(void)
 * body: 0046481d-0046481e
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler0046480c; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler0046480c; bounded native reader00402fb8 */

void recovered_verified_entry_0046481d(int param_1)

{
  char cVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  
  if (*(char *)(unaff_EBP + -5) == '\0') {
    FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
    FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiKnownData_004648b0 + 8));
    pcStack_8 = (code *)0x46484c;
    FUN_0042e5d8(*(int *)(param_1 + 4),(int *)(unaff_EBP + -0x14));
    pcStack_8 = (code *)0x464859;
    FUN_00454a58(0x36,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
    FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
    cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_EBP + -6) = 1;
    }
  }
  FUN_00403210();
  if (*(char *)(unaff_EBP + -6) == '\0') {
    *in_FS_OFFSET = in_stack_00000000;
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


