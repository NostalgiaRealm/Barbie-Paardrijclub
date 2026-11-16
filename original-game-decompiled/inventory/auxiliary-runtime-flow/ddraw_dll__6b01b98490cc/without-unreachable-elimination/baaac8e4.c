/* Supplemental reconstructed pseudocode for FUN_baaac8e4 at baaac8e4.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baaac8e4, baaac8f6]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baaac8e4(void)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    **(ushort **)(unaff_EBP + -0x1c) = **(ushort **)(unaff_EBP + -0x1c) & 0xffef;
  }
  *(undefined4 *)(iVar1 + -4) = DAT_baadab40;
  puVar2 = (undefined1 *)(iVar1 + -8);
  *(undefined4 *)(iVar1 + -8) = 0xbaaac90b;
  Ordinal_98();
  *(undefined4 *)(puVar2 + -4) = DAT_baadab68;
  *(undefined4 *)(puVar2 + -8) = 0xbaaac917;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

