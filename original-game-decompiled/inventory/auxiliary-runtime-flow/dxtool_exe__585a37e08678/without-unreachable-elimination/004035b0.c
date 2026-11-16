/* Supplemental reconstructed pseudocode for FUN_004035b0 at 004035b0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004035b0, 004035d5]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004035b0(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x4035bc;
  __exit(*(int *)(iVar1 + -4));
}

