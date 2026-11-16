
/* ==== TNewCheckListBox.message_45083 @ 00449d6c ==== 
 * signature: undefined __register TNewCheckListBox.message_45083(int * param_1, undefined4 param_2)
 * body: 00449d6c-00449d9f
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45083
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45083 */

void TNewCheckListBox_message_45083(int *param_1,undefined4 param_2)

{
  SHORT SVar1;
  undefined4 extraout_ECX;
  char cVar2;
  
  if ((char)param_1[0x50] != '\0') {
    SVar1 = GetKeyState(0x12);
    if (SVar1 < 0) {
      cVar2 = '\0';
      goto LAB_00449d8d;
    }
  }
  cVar2 = '\x01';
LAB_00449d8d:
  FUN_0044ab10(param_1,cVar2);
  TWinControl_message_45083(param_1,param_2,extraout_ECX);
  return;
}


