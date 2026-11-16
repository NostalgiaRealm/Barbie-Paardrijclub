
/* ==== TControl.virtual_19 @ 00414a44 ==== 
 * signature: undefined __register TControl.virtual_19(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00414a44-00414aac
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_19,TGraphicControl.virtual_19,TCustomLabel.virtual_19,TLabel.virtual_19,TPaintBox.virtual_19,TBevel.virtual_19,TNewPathLabel.virtual_19
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_19,TGraphicControl.virtual_19,TCustomLabel.virtual_19,TLabel.virtual_19,TPaintBox.virtual_19,TBevel.virtual_19,TNewPathLabel.virtual_19
    */

void TControl_virtual_19(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 != param_1[9]) || (param_3 != param_1[10])) || (param_5 != param_1[0xb])) ||
     (param_4 != param_1[0xc])) {
    FUN_00415350((int)param_1,*(char *)((int)param_1 + 0x37),'\0');
    param_1[9] = param_2;
    param_1[10] = param_3;
    param_1[0xb] = param_5;
    param_1[0xc] = param_4;
    (**(code **)(*param_1 + 0x44))();
    FUN_00415714(param_1,0x47,0,0);
    FUN_00414934((int)param_1);
  }
  return;
}


