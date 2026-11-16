/* Supplemental reconstructed pseudocode for FUN_2bfa3c2f at 2bfa3c2f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfa3c2f, 2bfa3c4d]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfa3c2f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfa3c37;
  FUN_2bfa4fc0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

