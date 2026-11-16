
/* ==== TControl.virtual_10 @ 00414c14 ==== 
 * signature: undefined __register TControl.virtual_10(int param_1, int * param_2)
 * body: 00414c14-00414c60
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_10,TGraphicControl.virtual_10,TCustomLabel.virtual_10,TLabel.virtual_10,TPaintBox.virtual_10,TBevel.virtual_10,TNewPathLabel.virtual_10
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_10,TGraphicControl.virtual_10,TCustomLabel.virtual_10,TLabel.virtual_10,TPaintBox.virtual_10,TBevel.virtual_10,TNewPathLabel.virtual_10
    */

void TControl_virtual_10(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    local_10 = *(undefined4 *)(param_1 + 8);
    local_c = 0xb;
    uVar1 = FUN_004093a8(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf02f,0,&local_10);
    FUN_004031a0(uVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x28))(*(int **)(param_1 + 0x20),param_2);
  *param_2 = *param_2 + *(int *)(param_1 + 0x24);
  param_2[1] = param_2[1] + *(int *)(param_1 + 0x28);
  return;
}


