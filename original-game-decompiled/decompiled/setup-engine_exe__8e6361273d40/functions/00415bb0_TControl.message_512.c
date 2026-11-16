
/* ==== TControl.message_512 @ 00415bb0 ==== 
 * signature: undefined __register TControl.message_512(int * param_1, int param_2)
 * body: 00415bb0-00415be8
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_512
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_512 */

void TControl_message_512(int *param_1,int param_2)

{
  byte bVar1;
  undefined3 extraout_var;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)((int)param_1 + 0x35) & 0x10) == 0) {
    bVar1 = FUN_0041f914(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
    FUN_00402c84(param_1,CONCAT31(extraout_var,bVar1),(int)*(short *)(param_2 + 8));
  }
  return;
}


