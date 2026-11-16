/* Supplemental reconstructed pseudocode for FUN_0040728b at 0040728b.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0040728b, 00407295]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040728b(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_00407296;
  __exit(*(int *)(iVar1 + -4));
}

