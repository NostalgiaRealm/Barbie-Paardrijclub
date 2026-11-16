
/* ==== TEdit.set_CharCase @ 00429770 ==== 
 * signature: undefined __register TEdit.set_CharCase(int * param_1, char param_2)
 * body: 00429770-00429783
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_CharCase,TPasswordEdit.set_CharCase
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_CharCase,TPasswordEdit.set_CharCase */

void TEdit_set_CharCase(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x107)) {
    *(char *)((int)param_1 + 0x107) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


