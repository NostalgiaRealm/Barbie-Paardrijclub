
/* ==== thunk_FUN_00403210 @ 00465870 ==== 
 * signature: undefined __register thunk_FUN_00403210(void)
 * body: 00465870-00465874
 * thunk to: FUN_00403210
 */

void thunk_FUN_00403210(void)

{
  VARIANTARG *pVVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x4658c6;
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    iVar2 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8) + -1;
    if (-1 < iVar2) {
      do {
        uStack00000004 = 0x46589e;
        pVVar1 = (VARIANTARG *)FUN_0040b954(*(undefined4 **)(unaff_EBP + -0xc),iVar2);
        uStack00000004 = 0x4658a8;
        FUN_00403ca0(pVVar1,(char *)(DelphiKnownData_00460d82 + 2));
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
    uStack00000004 = 0x4658b6;
    TObject_Free(*(int **)(unaff_EBP + -0xc));
  }
  uStack00000004 = 0x4658be;
  TObject_Free(*(int **)(unaff_EBP + -4));
  return;
}


