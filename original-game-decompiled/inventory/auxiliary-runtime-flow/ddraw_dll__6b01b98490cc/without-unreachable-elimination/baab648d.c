/* Supplemental reconstructed pseudocode for FUN_baab648d at baab648d.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baab648d, baab64ff]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baab648d(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x54);
  **(undefined4 **)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x50);
  **(undefined4 **)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x3c);
  **(undefined4 **)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x4c);
  **(undefined4 **)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x48);
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x44);
  **(undefined4 **)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    iVar2 = *(int *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar1 + -4) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + -8) = 0;
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(iVar1 + -0x10) = 0xbaab64ec;
      InternalUnlock(*(int **)(iVar1 + -0xc),*(int *)(iVar1 + -8),*(uint *)(iVar1 + -4));
    }
    else {
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = 0xbaab64df;
      FUN_baabecf0(*(undefined4 **)(iVar1 + -8),*(int *)(iVar1 + -4));
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88760037;
}

