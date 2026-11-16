/* Supplemental reconstructed pseudocode for FUN_2bf6a3d2 at 2bf6a3d2.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bf6a3d2, 2bf6a3f0]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_2bf6a3d2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x2bf6a3da;
  FUN_2bf6c4d0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

