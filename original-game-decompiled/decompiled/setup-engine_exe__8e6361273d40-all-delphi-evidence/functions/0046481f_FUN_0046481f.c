
/* ==== FUN_0046481f @ 0046481f ==== 
 * signature: undefined __register FUN_0046481f(void)
 * body: 0046481f-0046487c
 */

void FUN_0046481f(void)

{
  char cVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -5) == '\0') {
    FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
    FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiKnownData_004648b0 + 8));
    FUN_0042e5d8(*(int *)(unaff_EBX + 4),(int *)(unaff_EBP + -0x14));
    FUN_00454a58(0x36,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
    FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
    cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_EBP + -6) = 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


