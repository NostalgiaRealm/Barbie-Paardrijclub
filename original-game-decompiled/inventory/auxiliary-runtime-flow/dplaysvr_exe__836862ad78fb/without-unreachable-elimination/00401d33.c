/* Supplemental reconstructed pseudocode for FUN_00401d33 at 00401d33.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00401d33, 00401d58]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401d33(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x401d3f;
  __exit(*(int *)(iVar1 + -4));
}

