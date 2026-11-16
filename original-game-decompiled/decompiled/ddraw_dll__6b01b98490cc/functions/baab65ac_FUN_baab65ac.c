
/* ==== FUN_baab65ac @ baab65ac ==== 
 * signature: undefined4 __stdcall FUN_baab65ac(void)
 * body: baab65ac-baab661b
 */

undefined4 FUN_baab65ac(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  uVar5 = *(undefined4 *)(unaff_EBP + -0x50);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x3c);
  **(undefined4 **)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x54);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x24);
  **(undefined4 **)(unaff_EBP + -0x38) = uVar5;
  uVar5 = *(undefined4 *)(unaff_EBP + -0x4c);
  puVar3 = *(undefined4 **)(unaff_EBP + -0x30);
  *puVar2 = uVar1;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x48);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x2c);
  *puVar3 = uVar5;
  uVar5 = *(undefined4 *)(unaff_EBP + -0x44);
  puVar3 = *(undefined4 **)(unaff_EBP + -0x20);
  iVar4 = *(int *)(unaff_EBP + 0xc);
  *puVar2 = uVar1;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x40);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x28);
  *puVar3 = uVar5;
  *puVar2 = uVar1;
  if (iVar4 != 0) {
    if (*(int *)(unaff_EBP + 0x10) != 0) {
      FUN_baabecf0(*(undefined4 **)(unaff_EBP + 8),0);
      uVar5 = *(undefined4 *)(unaff_EBP + -0x84);
      goto LAB_baab6621;
    }
    InternalUnlock(*(int **)(unaff_EBP + -0x1c),0,0);
  }
  uVar5 = *(undefined4 *)(unaff_EBP + -0x84);
LAB_baab6621:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}


