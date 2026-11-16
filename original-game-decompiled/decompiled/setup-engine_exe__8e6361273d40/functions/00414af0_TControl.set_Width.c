
/* ==== TControl.set_Width @ 00414af0 ==== 
 * signature: undefined __register TControl.set_Width(int * param_1, undefined4 param_2)
 * body: 00414af0-00414b0c
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.set_Width,TForm.set_Width,TPage.set_Width
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.set_Width,TForm.set_Width,TPage.set_Width */

void TControl_set_Width(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_1[9],param_1[10],param_1[0xc],param_2);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 4;
  return;
}


