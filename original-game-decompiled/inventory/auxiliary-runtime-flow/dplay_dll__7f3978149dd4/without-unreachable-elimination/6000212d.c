/* Supplemental reconstructed pseudocode for FUN_6000212d at 6000212d.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[6000212d, 6000214d]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_6000212d(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877005a;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined **)(iVar1 + -4) = &DAT_6000a388;
  *(undefined4 *)(iVar1 + -8) = 0x60002149;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}

