
/* ==== DelphiExceptionBody_00464916 @ 00464916 ==== 
 * signature: undefined __register DelphiExceptionBody_00464916(int param_1)
 * body: 00464916-00464975
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00464905; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00464905; bounded native reader00402fb8 */

void DelphiExceptionBody_00464916(int param_1)

{
  char cVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStack_c;
  code *pcStack_8;
  
  if (*(char *)(unaff_EBP + -5) == '\0') {
    FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
    FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiKnownData_004649a9 + 0xb));
    pcStack_8 = (code *)0x464945;
    FUN_0042e5d8(*(int *)(param_1 + 4),(int *)(unaff_EBP + -0x14));
    pcStack_8 = (code *)0x464952;
    FUN_00454a58(0x38,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
    FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
    cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_EBP + -6) = 1;
    }
  }
  FUN_00403210();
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


