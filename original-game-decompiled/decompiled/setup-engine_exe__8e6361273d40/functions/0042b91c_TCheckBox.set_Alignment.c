
/* ==== TCheckBox.set_Alignment @ 0042b91c ==== 
 * signature: undefined __register TCheckBox.set_Alignment(int * param_1, char param_2)
 * body: 0042b91c-0042b92f
 * note: Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_Alignment
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_Alignment */

void TCheckBox_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x40]) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


