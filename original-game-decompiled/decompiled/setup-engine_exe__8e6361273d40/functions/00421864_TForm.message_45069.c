
/* ==== TForm.message_45069 @ 00421864 ==== 
 * signature: undefined __register TForm.message_45069(int * param_1)
 * body: 00421864-00421884
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_45069
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_45069 */

void TForm_message_45069(int *param_1)

{
  TWinControl_message_45069(param_1);
  if (param_1[0x47] != 0) {
    TBrush_set_Color(*(int **)(param_1[0x47] + 0x14),param_1[0x12]);
  }
  return;
}


