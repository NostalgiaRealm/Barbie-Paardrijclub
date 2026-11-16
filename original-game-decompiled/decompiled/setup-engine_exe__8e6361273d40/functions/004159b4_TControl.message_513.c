
/* ==== TControl.message_513 @ 004159b4 ==== 
 * signature: undefined __register TControl.message_513(int * param_1, int param_2)
 * body: 004159b4-004159f8
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_513
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_513 */

void TControl_message_513(int *param_1,int param_2)

{
  FUN_00414cbc(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
    FUN_00415170(param_1,'\x01');
  }
  if ((*(byte *)(param_1 + 0xd) & 8) != 0) {
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 2;
  }
  FUN_00415970(param_1,param_2,0,0);
  return;
}


