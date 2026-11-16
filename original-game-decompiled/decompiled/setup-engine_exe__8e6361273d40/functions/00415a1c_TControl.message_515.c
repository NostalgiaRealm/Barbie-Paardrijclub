
/* ==== TControl.message_515 @ 00415a1c ==== 
 * signature: undefined __register TControl.message_515(int * param_1, int param_2)
 * body: 00415a1c-00415a69
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_515
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_515 */

void TControl_message_515(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_00414cbc(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
    FUN_00415170(param_1,'\x01');
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if ((*(byte *)(param_1 + 0xd) & 8) != 0) {
    FUN_00402c84(param_1,uVar2,uVar1);
  }
  FUN_00415970(param_1,param_2,0,0x40);
  return;
}


