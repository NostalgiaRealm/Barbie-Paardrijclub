
/* ==== TPageAccess.virtual_14 @ 004304fc ==== 
 * signature: undefined __register TPageAccess.virtual_14(int param_1)
 * body: 004304fc-0043052d
 * note: Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_14
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_14 */

void TPageAccess_virtual_14(int param_1)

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


