
/* ==== TControl.set_Top @ 00414ad0 ==== 
 * signature: undefined __register TControl.set_Top(int * param_1, undefined4 param_2)
 * body: 00414ad0-00414aee
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.set_Top
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.set_Top */

void TControl_set_Top(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_1[9],param_2,param_1[0xc],param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  return;
}


