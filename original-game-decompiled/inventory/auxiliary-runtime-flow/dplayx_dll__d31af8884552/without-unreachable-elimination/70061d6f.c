/* Supplemental reconstructed pseudocode for FUN_70061d6f at 70061d6f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70061d6f, 70061d9c]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_70061d6f(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_70067d18;
  *(undefined4 *)(iVar1 + -8) = 0x70061d7e;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

