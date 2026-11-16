/* Supplemental reconstructed pseudocode for FUN_2bfa3ca2 at 2bfa3ca2.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfa3ca2, 2bfa3cc0]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa3ca2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfa3caa;
  FUN_2bfa4fc0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

