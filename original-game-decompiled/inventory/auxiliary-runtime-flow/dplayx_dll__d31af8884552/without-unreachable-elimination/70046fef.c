/* Supplemental reconstructed pseudocode for FUN_70046fef at 70046fef.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70046fef, 70047021]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_70046fef(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 0x80070057;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = DAT_70067d18;
  *(undefined4 *)(iVar1 + -8) = 0x7004700c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}

