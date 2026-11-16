/* Supplemental reconstructed pseudocode for FUN_baab5034 at baab5034.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baab5034, baab506c]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baab5034(void)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_baadab40;
  puVar2 = (undefined1 *)(iVar1 + -8);
  *(undefined4 *)(iVar1 + -8) = 0xbaab5042;
  Ordinal_98();
  *(undefined4 *)(puVar2 + -4) = DAT_baadab68;
  *(undefined4 *)(puVar2 + -8) = 0xbaab504e;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

