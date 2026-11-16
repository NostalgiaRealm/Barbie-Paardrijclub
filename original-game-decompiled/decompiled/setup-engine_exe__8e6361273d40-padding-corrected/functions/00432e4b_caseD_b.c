
/* ==== switchD_00432d1b::caseD_b @ 00432e4b ==== 
 * signature: undefined __register caseD_b(void)
 * body: 00432e4b-00432e91
 */

void switchD_00432d1b::caseD_b(void)

{
  int iVar1;
  VARIANTARG *unaff_EBX;
  int unaff_EBP;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x18) + 0xc);
  if (-1 < iVar2 + -1) {
    *(undefined4 *)(unaff_EBP + -0xc) = 0;
    do {
      iVar1 = FUN_00431250(*(int *)(*(int *)(unaff_EBP + -4) + 0x18),*(uint *)(unaff_EBP + -0xc));
      if (((byte)(*(char *)(iVar1 + 0xc) - 10U) < 3) || (*(char *)(iVar1 + 0xc) == '\x16')) {
        FUN_00432cf4(unaff_EBX,iVar1);
      }
      unaff_EBX = (VARIANTARG *)((int)&unaff_EBX->n1 + *(int *)(iVar1 + 0x14));
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


