/* Supplemental reconstructed pseudocode for FUN_70050962 at 70050962.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70050962, 7005099f]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_70050962(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x80070057;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = DAT_70067d18;
  puVar3 = (undefined1 *)(iVar1 + -8);
  *(undefined4 *)(iVar1 + -8) = 0x70050981;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(puVar3 + -4) = DAT_70067d20;
  *(undefined4 *)(puVar3 + -8) = 0x7005098a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar3 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}

