
/* ==== TCheckBox.set_Checked @ 0042b930 ==== 
 * signature: undefined __register TCheckBox.set_Checked(int * param_1, char param_2)
 * body: 0042b930-0042b943
 * note: Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_Checked
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_Checked */

void TCheckBox_set_Checked(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    TCheckBox_set_State(param_1,'\x01');
    return;
  }
  TCheckBox_set_State(param_1,'\0');
  return;
}


