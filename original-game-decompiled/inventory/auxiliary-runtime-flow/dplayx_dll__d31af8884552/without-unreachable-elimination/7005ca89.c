/* Supplemental reconstructed pseudocode for FUN_7005ca89 at 7005ca89.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[7005ca89, 7005cab6]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_7005ca89(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_70067d24;
  *(undefined4 *)(iVar1 + -8) = 0x7005ca98;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

