
/* ==== FUN_004658c4 @ 004658c4 ==== 
 * signature: undefined __register FUN_004658c4(void)
 * body: 004658c4-004658c5
 */

void FUN_004658c4(void)

{
  VARIANTARG *pVVar1;
  int iVar2;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    iVar2 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8) + -1;
    if (-1 < iVar2) {
      do {
        pVVar1 = (VARIANTARG *)FUN_0040b954(*(undefined4 **)(unaff_EBP + -0xc),iVar2);
        FUN_00403ca0(pVVar1,(char *)(DelphiKnownData_00460d82 + 2));
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
    TObject_Free(*(int **)(unaff_EBP + -0xc));
  }
  TObject_Free(*(int **)(unaff_EBP + -4));
  return;
}


