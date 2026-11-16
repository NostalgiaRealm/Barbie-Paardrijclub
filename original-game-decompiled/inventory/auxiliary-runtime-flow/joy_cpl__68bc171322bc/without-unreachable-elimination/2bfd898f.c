/* Supplemental reconstructed pseudocode for FUN_2bfd898f at 2bfd898f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfd898f, 2bfd89ad]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bfd898f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bfd8997;
  FUN_2bfd9c80();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

