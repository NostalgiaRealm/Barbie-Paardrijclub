
/* ==== FUN_004304f9 @ 004304f9 ==== 
 * signature: undefined __register FUN_004304f9(int param_1)
 * body: 004304f9-004304fb
 */

void FUN_004304f9(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 8),iVar3);
      TObject_Free(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0040b8e0(*(undefined4 **)(param_1 + 8));
  return;
}


