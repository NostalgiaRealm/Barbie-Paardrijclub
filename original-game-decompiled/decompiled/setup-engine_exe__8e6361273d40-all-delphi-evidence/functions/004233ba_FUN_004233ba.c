
/* ==== FUN_004233ba @ 004233ba ==== 
 * signature: undefined __register FUN_004233ba(void)
 * body: 004233ba-00423409
 */

void FUN_004233ba(void)

{
  byte *pbVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00423411;
  FUN_00423764(DAT_0047e628,*(short *)(unaff_EBP + -0x16));
  FUN_0041f328(*(undefined4 **)(unaff_EBP + -0xc));
  *(undefined4 *)(DAT_0047e628 + 0x4c) = *(undefined4 *)(unaff_EBP + -0x14);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_0047b57c = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x119);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


