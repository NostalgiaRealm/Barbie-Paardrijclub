
/* ==== TNewDirectoryListBox.message_65506 @ 0044f730 ==== 
 * signature: undefined __register TNewDirectoryListBox.message_65506(int * param_1, char * param_2)
 * body: 0044f730-0044f74e
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.message_65506
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.message_65506
    */

void TNewDirectoryListBox_message_65506(int *param_1,char *param_2)

{
  TWinControl_message_65506((int)param_1,param_2);
  if (*param_2 == '\r') {
    FUN_0044e980(param_1);
  }
  return;
}


