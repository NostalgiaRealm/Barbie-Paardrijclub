
/* ==== TCustomComboBox.message_48172 @ 0042b4b4 ==== 
 * signature: undefined __register TCustomComboBox.message_48172(int * param_1, int param_2)
 * body: 0042b4b4-0042b4e1
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_48172
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_48172 */

void TCustomComboBox_message_48172(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(iVar1 + 0x10) = param_1[0x42];
  if (*(char *)((int)param_1 + 0x105) == '\x04') {
    (**(code **)(*param_1 + 0x84))(param_1,*(undefined4 *)(iVar1 + 8),iVar1 + 0x10);
  }
  return;
}


