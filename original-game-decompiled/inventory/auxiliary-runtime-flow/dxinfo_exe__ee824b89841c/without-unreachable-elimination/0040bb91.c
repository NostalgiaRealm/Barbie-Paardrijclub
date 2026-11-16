/* Supplemental reconstructed pseudocode for FUN_0040bb91 at 0040bb91.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0040bb91, 0040bb9c]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040bb91(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(code **)(iVar1 + -8) = FUN_0040bb9d;
  __exit(*(UINT *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}

