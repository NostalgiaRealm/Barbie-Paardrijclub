/* Supplemental reconstructed pseudocode for FUN_baab6e8b at baab6e8b.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baab6e8b, baab6eb6]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baab6e8b(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = DAT_baadab68;
  *(undefined4 *)(iVar1 + -8) = 0xbaab6ea1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}

