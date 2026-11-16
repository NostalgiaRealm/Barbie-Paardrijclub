
/* ==== TEdit.set_OEMConvert @ 004297d0 ==== 
 * signature: undefined __register TEdit.set_OEMConvert(int * param_1, char param_2)
 * body: 004297d0-004297e3
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_OEMConvert,TMemo.set_OEMConvert,TPasswordEdit.set_OEMConvert
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_OEMConvert,TMemo.set_OEMConvert,TPasswordEdit.set_OEMConvert */

void TEdit_set_OEMConvert(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x106)) {
    *(char *)((int)param_1 + 0x106) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


