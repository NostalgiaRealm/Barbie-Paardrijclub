
/* ==== TControl.set_Height @ 00414b10 ==== 
 * signature: undefined __register TControl.set_Height(int * param_1, undefined4 param_2)
 * body: 00414b10-00414b2c
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.set_Height,TForm.set_Height,TPage.set_Height
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.set_Height,TForm.set_Height,TPage.set_Height */

void TControl_set_Height(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_1[9],param_1[10],param_2,param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 8;
  return;
}


