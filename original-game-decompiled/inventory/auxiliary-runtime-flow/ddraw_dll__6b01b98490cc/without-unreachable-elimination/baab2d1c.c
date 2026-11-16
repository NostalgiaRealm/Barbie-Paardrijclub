/* Supplemental reconstructed pseudocode for FUN_baab2d1c at baab2d1c.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baab2d1c, baab2d49]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baab2d1c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_baadab68;
  *(undefined4 *)(iVar1 + -8) = 0xbaab2d2b;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

