
/* ==== TNewCheckListBox.Destroy @ 00449854 ==== 
 * signature: int * __register TNewCheckListBox.Destroy(int * param_1, char param_2)
 * body: 00449854-004498b3
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.Destroy */

int * TNewCheckListBox_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1[0x5a] + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954((undefined4 *)param_1[0x5a],iVar3);
      TObject_Free(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TObject_Free((int *)param_1[0x5a]);
  FUN_004497d4(param_1,'\x01','\0');
  TCustomListBox_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


