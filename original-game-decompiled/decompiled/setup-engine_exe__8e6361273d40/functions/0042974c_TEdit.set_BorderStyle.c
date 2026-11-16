
/* ==== TEdit.set_BorderStyle @ 0042974c ==== 
 * signature: undefined __register TEdit.set_BorderStyle(int * param_1, char param_2)
 * body: 0042974c-0042976c
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_BorderStyle,TMemo.set_BorderStyle,TPasswordEdit.set_BorderStyle
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_BorderStyle,TMemo.set_BorderStyle,TPasswordEdit.set_BorderStyle */

void TEdit_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x40]) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_00429c88(param_1);
    FUN_00416bc8(param_1);
  }
  return;
}


