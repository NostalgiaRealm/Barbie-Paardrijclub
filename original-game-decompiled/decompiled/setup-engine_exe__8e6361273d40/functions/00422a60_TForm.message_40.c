
/* ==== TForm.message_40 @ 00422a60 ==== 
 * signature: undefined __register TForm.message_40(int * param_1, int param_2)
 * body: 00422a60-00422a88
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_40
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_40 */

void TForm_message_40(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_00418a64(param_1,param_1[0x42],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


