/* Supplemental reconstructed pseudocode for FUN_7005c66c at 7005c66c.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[7005c66c, 7005c699]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_7005c66c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_70067d18;
  *(undefined4 *)(iVar1 + -8) = 0x7005c67b;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

