
/* ==== TNewCheckListBox.message_45062 @ 00449c18 ==== 
 * signature: undefined __register TNewCheckListBox.message_45062(int * param_1, int param_2)
 * body: 00449c18-00449c88
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45062
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45062 */

void TNewCheckListBox_message_45062(int *param_1,int param_2)

{
  undefined4 uVar1;
  WPARAM WVar2;
  
  if ((char)param_1[0x5c] != '\0') {
    uVar1 = FUN_00418624(param_1);
    if ((char)uVar1 != '\0') {
      WVar2 = FUN_0044acd0((int)param_1,*(undefined2 *)(param_2 + 4));
      if (-1 < (int)WVar2) {
        (**(code **)(*param_1 + 0x78))();
        if ((WVar2 != param_1[0x4f]) || ((char)param_1[0x50] != '\0')) {
          FUN_0044ab10(param_1,*(byte *)(param_1 + 0x50) ^ 1);
        }
        FUN_0042c278(param_1,WVar2);
        FUN_0044bdf4(param_1,WVar2);
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
    }
  }
  return;
}


