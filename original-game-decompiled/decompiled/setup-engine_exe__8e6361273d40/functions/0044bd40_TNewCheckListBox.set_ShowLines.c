
/* ==== TNewCheckListBox.set_ShowLines @ 0044bd40 ==== 
 * signature: undefined __register TNewCheckListBox.set_ShowLines(int * param_1, char param_2)
 * body: 0044bd40-0044bd64
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_ShowLines
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_ShowLines */

void TNewCheckListBox_set_ShowLines(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x59]) {
    *(char *)(param_1 + 0x59) = param_2;
    if (param_2 != '\0') {
      FUN_0044bf14((int)param_1);
    }
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


