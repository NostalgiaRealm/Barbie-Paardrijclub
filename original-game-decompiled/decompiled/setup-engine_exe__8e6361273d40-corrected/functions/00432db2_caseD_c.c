
/* ==== switchD_00432d1b::caseD_c @ 00432db2 ==== 
 * signature: undefined __register caseD_c(void)
 * body: 00432db2-00432e4a
 */

void switchD_00432d1b::caseD_c(void)

{
  int iVar1;
  int *unaff_EBX;
  int unaff_EBP;
  int iVar2;
  
  if (((*unaff_EBX != 0) &&
      (*(int *)(unaff_EBP + -0x14) = *unaff_EBX + -8, -1 < **(int **)(unaff_EBP + -0x14))) &&
     (**(int **)(unaff_EBP + -0x14) = **(int **)(unaff_EBP + -0x14) + -1,
     **(int **)(unaff_EBP + -0x14) == 0)) {
    iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x18);
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(iVar1 + 0x14);
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 4;
    *(undefined4 *)(unaff_EBP + -0x10) = **(undefined4 **)(unaff_EBP + -0x14);
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 4;
    if ((((byte)(*(char *)(iVar1 + 0xc) - 10U) < 4) || (*(char *)(iVar1 + 0xc) == '\x16')) &&
       (iVar2 = *(int *)(unaff_EBP + -0x10), -1 < iVar2 + -1)) {
      do {
        FUN_00432cf4(*(VARIANTARG **)(unaff_EBP + -0x14),iVar1);
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -8);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00402668(*unaff_EBX + -8);
    *unaff_EBX = 0;
  }
  return;
}


