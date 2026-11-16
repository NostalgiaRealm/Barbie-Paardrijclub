
/* ==== TNewCheckListBox.message_132 @ 0044c2b0 ==== 
 * signature: undefined __register TNewCheckListBox.message_132(int * param_1, int param_2)
 * body: 0044c2b0-0044c330
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_132
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_132 */

void TNewCheckListBox_message_132(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  POINT PStack_1c;
  int local_14 [2];
  
  TWinControl_message_132(param_1,param_2);
  if ((((char)param_1[0x5c] != '\0') && ((*(byte *)(param_1 + 7) & 0x10) == 0)) &&
     (*(int *)(param_2 + 0xc) == 1)) {
    FUN_00406658(*(undefined4 *)(param_2 + 8),local_14);
    FUN_00414c90(param_1,local_14,&PStack_1c.x);
    iVar1 = FUN_0042c468(param_1,&PStack_1c,'\x01');
    if ((-1 < iVar1) && (uVar2 = FUN_00449b74((int)param_1,iVar1), (char)uVar2 != '\0')) {
      return;
    }
    FUN_0044bbf8(param_1,-1);
    FUN_0042503c(DAT_0047e624);
    *(undefined4 *)(param_2 + 0xc) = 0x3039;
  }
  return;
}


