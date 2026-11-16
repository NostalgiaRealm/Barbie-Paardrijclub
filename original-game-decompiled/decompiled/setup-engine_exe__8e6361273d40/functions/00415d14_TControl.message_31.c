
/* ==== TControl.message_31 @ 00415d14 ==== 
 * signature: undefined __register TControl.message_31(int * param_1)
 * body: 00415d14-00415d49
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_31 */

void TControl_message_31(int *param_1)

{
  bool bVar1;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_00415160(param_1);
  if (bVar1) {
    FUN_00415170(param_1,'\0');
    if ((*(byte *)((int)param_1 + 0x36) & 1) != 0) {
      FUN_00415714(param_1,0x202,0,0xffffffff);
    }
  }
  return;
}


