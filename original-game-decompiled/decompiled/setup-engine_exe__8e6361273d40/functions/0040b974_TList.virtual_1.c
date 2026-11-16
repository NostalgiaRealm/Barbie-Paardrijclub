
/* ==== TList.virtual_1 @ 0040b974 ==== 
 * signature: undefined __register TList.virtual_1(undefined4 * param_1)
 * body: 0040b974-0040b99b
 * note: Independently verified entry; input bytes unchanged. Evidence: TList.virtual_1,TPopupList.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TList.virtual_1,TPopupList.virtual_1 */

void TList_virtual_1(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 < 9) {
    if (iVar1 < 5) {
      iVar2 = 4;
    }
    else {
      iVar2 = 8;
    }
  }
  else {
    iVar2 = 0x10;
  }
  FUN_0040ba8c(param_1,iVar2 + iVar1);
  return;
}


