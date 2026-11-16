
/* ==== TRadioButton.set_Alignment @ 0042bbec ==== 
 * signature: undefined __register TRadioButton.set_Alignment(int * param_1, char param_2)
 * body: 0042bbec-0042bbff
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.set_Alignment
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.set_Alignment */

void TRadioButton_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x40]) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


