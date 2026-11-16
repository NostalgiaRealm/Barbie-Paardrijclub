
/* ==== DelphiExceptionBody_00464231 @ 00464231 ==== 
 * signature: undefined __register DelphiExceptionBody_00464231(int param_1)
 * body: 00464231-00464265
 * note: Name source: Original SEH class-dispatch table following referenced handler00464220; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler00464220; bounded
   native reader00402fb8 */

void DelphiExceptionBody_00464231(int param_1)

{
  char cVar1;
  int unaff_EBP;
  
  FUN_00403518((int *)(unaff_EBP + -0x48),*(int *)(param_1 + 4));
  FUN_00403600((int *)(unaff_EBP + -0x48),(undefined4 *)(DelphiKnownData_004643d8 + 8));
  cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0x48),DAT_0047ec08);
  if (cVar1 == '\0') {
    *(undefined1 *)(unaff_EBP + -0x21) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


