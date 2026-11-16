/* Supplemental reconstructed pseudocode for FUN_baab7750 at baab7750.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baab7750, baab777d]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baab7750(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_baadab68;
  *(undefined4 *)(iVar1 + -8) = 0xbaab775f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

