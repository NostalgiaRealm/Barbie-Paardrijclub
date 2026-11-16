
/* ==== TEdit.set_AutoSize @ 00429738 ==== 
 * signature: undefined __register TEdit.set_AutoSize(int * param_1, char param_2)
 * body: 00429738-0042974b
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_AutoSize,TPasswordEdit.set_AutoSize
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_AutoSize,TPasswordEdit.set_AutoSize */

void TEdit_set_AutoSize(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x103)) {
    *(char *)((int)param_1 + 0x103) = param_2;
    FUN_00429c88(param_1);
  }
  return;
}


