
/* ==== FUN_0042340f @ 0042340f ==== 
 * signature: undefined __register FUN_0042340f(void)
 * body: 0042340f-00423410
 */

void FUN_0042340f(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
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


