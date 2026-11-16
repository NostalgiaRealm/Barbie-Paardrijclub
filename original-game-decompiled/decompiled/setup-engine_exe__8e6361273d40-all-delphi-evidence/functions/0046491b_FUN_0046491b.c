
/* ==== FUN_0046491b @ 0046491b ==== 
 * signature: undefined __register FUN_0046491b(undefined4 param_1, undefined4 param_2)
 * body: 0046491b-00464975
 */

void FUN_0046491b(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + 0x53) = *(char *)(unaff_EBP + 0x53) + (char)((uint)param_2 >> 8);
  FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
  FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiKnownData_004649ac + 8));
  FUN_0042e5d8(*(int *)(unaff_EBX + 4),(int *)(unaff_EBP + -0x14));
  FUN_00454a58(0x38,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
  FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
  cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
  if (cVar1 == '\0') {
    *(undefined1 *)(unaff_EBP + -6) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


