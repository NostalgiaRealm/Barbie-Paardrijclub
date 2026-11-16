
/* ==== FUN_0046c889 @ 0046c889 ==== 
 * signature: undefined __register FUN_0046c889(void)
 * body: 0046c889-0046c8e4
 */

void FUN_0046c889(void)

{
  int unaff_EBP;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  if (DAT_0047f178 != 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x46c8f4;
    *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
    *(undefined4 *)(unaff_EBP + -0xc) = 4;
    *(undefined1 *)(unaff_EBP + -8) = 0;
    FUN_004798b4(DAT_0047f178,DelphiKnownData_0046c8ec + 0x18,unaff_EBP + -0x14,'\0',1);
  }
  DAT_0047f174 = 3;
  FUN_00424a78();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


