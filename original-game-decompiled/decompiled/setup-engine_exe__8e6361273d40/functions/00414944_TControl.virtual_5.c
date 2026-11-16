
/* ==== TControl.virtual_5 @ 00414944 ==== 
 * signature: undefined __register TControl.virtual_5(int * param_1, int param_2)
 * body: 00414944-004149b1
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_5,TGraphicControl.virtual_5,TCustomLabel.virtual_5,TLabel.virtual_5,TPaintBox.virtual_5,TBevel.virtual_5,TNewPathLabel.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_5,TGraphicControl.virtual_5,TCustomLabel.virtual_5,TLabel.virtual_5,TPaintBox.virtual_5,TBevel.virtual_5,TNewPathLabel.virtual_5
    */

void TControl_virtual_5(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  
  *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 8;
  piVar1 = *(int **)(param_2 + 0x28);
  uVar2 = FUN_00402c24(piVar1,0x4135e4);
  uVar3 = extraout_ECX;
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0x3c))(param_1,piVar1);
    uVar3 = extraout_ECX_00;
  }
  TComponent_virtual_5(param_1,param_2,uVar3);
  *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) & 0xf7;
  if (param_1[8] != 0) {
    FUN_00415714(param_1,0xb009,0,0);
    FUN_00415714(param_1,0xb008,0,0);
    FUN_00415714(param_1,0xb023,0,0);
  }
  return;
}


