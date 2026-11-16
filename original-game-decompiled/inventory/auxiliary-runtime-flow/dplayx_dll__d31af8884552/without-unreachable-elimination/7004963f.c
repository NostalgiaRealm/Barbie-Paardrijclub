/* Supplemental reconstructed pseudocode for FUN_7004963f at 7004963f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[7004963f, 70049678]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_7004963f(void)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_70067d20;
  puVar2 = (undefined1 *)(iVar1 + -8);
  *(undefined4 *)(iVar1 + -8) = 0x7004964e;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(puVar2 + -4) = DAT_70067d18;
  *(undefined4 *)(puVar2 + -8) = 0x7004965a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}

