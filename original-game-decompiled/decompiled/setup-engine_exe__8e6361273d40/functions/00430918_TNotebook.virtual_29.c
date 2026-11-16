
/* ==== TNotebook.virtual_29 @ 00430918 ==== 
 * signature: undefined __register TNotebook.virtual_29(int * param_1, int param_2)
 * body: 00430918-0043095e
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_29
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_29 */

void TNotebook_virtual_29(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1[0x40] + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      iVar1 = FUN_0040b954((undefined4 *)param_1[0x40],iVar2);
      if (param_2 == iVar1) {
        TNotebook_set_PageIndex(param_1,iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  TWinControl_virtual_29((int)param_1);
  return;
}


