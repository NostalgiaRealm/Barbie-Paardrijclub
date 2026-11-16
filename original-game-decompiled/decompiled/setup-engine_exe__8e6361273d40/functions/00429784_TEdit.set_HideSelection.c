
/* ==== TEdit.set_HideSelection @ 00429784 ==== 
 * signature: undefined __register TEdit.set_HideSelection(int * param_1, char param_2)
 * body: 00429784-00429797
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_HideSelection,TMemo.set_HideSelection,TPasswordEdit.set_HideSelection
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_HideSelection,TMemo.set_HideSelection,TPasswordEdit.set_HideSelection */

void TEdit_set_HideSelection(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x105)) {
    *(char *)((int)param_1 + 0x105) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


