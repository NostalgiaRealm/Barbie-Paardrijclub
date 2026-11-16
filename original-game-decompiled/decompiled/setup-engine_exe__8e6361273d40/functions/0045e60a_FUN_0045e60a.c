
/* ==== FUN_0045e60a @ 0045e60a ==== 
 * signature: undefined __register FUN_0045e60a(void)
 * body: 0045e60a-0045e62b
 */

void FUN_0045e60a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffec;
  undefined4 uStack_c;
  code *pcStack_8;
  
  TForm_set_Enabled(*(int **)(*(int *)(unaff_EBP + -4) + 0x1b0),'\0');
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403210();
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if (DAT_0047f178 != 0) {
    in_stack_ffffffec = 0;
    *(undefined4 *)(unaff_EBP + -0x14) = 0x45e6a8;
    *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
    *(uint *)(unaff_EBP + -0xc) = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x2e8);
    *(undefined1 *)(unaff_EBP + -8) = 0;
    FUN_004798b4(DAT_0047f178,DelphiKnownData_0045e69e + 0x1a,unaff_EBP + -0x14,'\0',1);
  }
  *in_FS_OFFSET = in_stack_ffffffec;
  FUN_0045e697();
  return;
}


