/* Supplemental reconstructed pseudocode for FUN_004119d7 at 004119d7.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004119d7, 004119fc]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004119d7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x4119ed;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

