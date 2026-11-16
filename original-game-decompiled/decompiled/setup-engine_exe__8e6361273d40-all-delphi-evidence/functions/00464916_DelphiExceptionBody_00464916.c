
/* ==== DelphiExceptionBody_00464916 @ 00464916 ==== 
 * signature: undefined __register DelphiExceptionBody_00464916(int param_1)
 * body: 00464916-00464917
 * note: Name source: Original SEH class-dispatch table following referenced handler00464905; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler00464905; bounded
   native reader00402fb8 */

void DelphiExceptionBody_00464916(int param_1)

{
  char cVar1;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -5) == '\0') {
    FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
    FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiKnownData_004649ac + 8));
    FUN_0042e5d8(*(int *)(param_1 + 4),(int *)(unaff_EBP + -0x14));
    FUN_00454a58(0x38,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
    FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
    cVar1 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_EBP + -6) = 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


