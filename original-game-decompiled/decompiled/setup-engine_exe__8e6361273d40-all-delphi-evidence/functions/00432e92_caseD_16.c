
/* ==== switchD_00432d1b::caseD_16 @ 00432e92 ==== 
 * signature: undefined __register caseD_16(void)
 * body: 00432e92-00432ec6
 */

void switchD_00432d1b::caseD_16(void)

{
  int iVar1;
  VARIANTARG *unaff_EBX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x18);
  if ((((byte)(*(char *)(iVar1 + 0xc) - 10U) < 3) || (*(char *)(iVar1 + 0xc) == '\x16')) &&
     (iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 0x1c), -1 < iVar2 + -1)) {
    do {
      FUN_00432cf4(unaff_EBX,iVar1);
      unaff_EBX = (VARIANTARG *)((int)&unaff_EBX->n1 + *(int *)(iVar1 + 0x14));
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


