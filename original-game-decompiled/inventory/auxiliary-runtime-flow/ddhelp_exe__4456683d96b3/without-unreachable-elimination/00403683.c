/* Supplemental reconstructed pseudocode for FUN_00403683 at 00403683.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00403683, 0040368e]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00403683(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_0040368f;
  __exit(*(int *)(iVar1 + -4));
}

