
/* ==== FUN_0042d05e @ 0042d05e ==== 
 * signature: undefined __stdcall FUN_0042d05e(void)
 * body: 0042d05e-0042d1d9
 */

void FUN_0042d05e(void)

{
  ATOM AVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  AFX_MODULE_STATE *pAVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00431ad4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((int *)extraout_ECX[0x20] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0x20] + 4))(1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xa8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(1);
  }
  pAVar4 = AfxGetModuleState();
  if (pAVar4[0x14] == (AFX_MODULE_STATE)0x0) {
    if (DAT_0043be70 != (int *)0x0) {
      (**(code **)(*DAT_0043be70 + 4))(1);
      DAT_0043be70 = (int *)0x0;
    }
    if (DAT_0043be6c != (int *)0x0) {
      (**(code **)(*DAT_0043be6c + 4))(1);
      DAT_0043be6c = (int *)0x0;
    }
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x94);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_00422b43(pvVar3);
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x98);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_00422b43(pvVar3);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xb0);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xb2);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xac);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(1);
  }
  pAVar4 = AfxGetModuleState();
  if (*(int *)(pAVar4 + 0x10) == *(int *)(*(int *)(unaff_EBP + -0x10) + 0x78)) {
    *(undefined4 *)(pAVar4 + 0x10) = 0;
  }
  if (*(int *)(pAVar4 + 4) == *(int *)(unaff_EBP + -0x10)) {
    *(undefined4 *)(pAVar4 + 4) = 0;
  }
  _free(*(void **)(*(int *)(unaff_EBP + -0x10) + 0x78));
  _free(*(void **)(*(int *)(unaff_EBP + -0x10) + 0x7c));
  _free(*(void **)(*(int *)(unaff_EBP + -0x10) + 0x88));
  _free(*(void **)(*(int *)(unaff_EBP + -0x10) + 0x8c));
  _free(*(void **)(*(int *)(unaff_EBP + -0x10) + 0x90));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042d1e4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


