
/* ==== TControl.set_Left @ 00414ab0 ==== 
 * signature: undefined __register TControl.set_Left(int * param_1, undefined4 param_2)
 * body: 00414ab0-00414acc
 * note: Name source: TControl.set_Left
 */

/* Name source: TControl.set_Left */

void TControl_set_Left(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_2,param_1[10],param_1[0xc],param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 1;
  return;
}


