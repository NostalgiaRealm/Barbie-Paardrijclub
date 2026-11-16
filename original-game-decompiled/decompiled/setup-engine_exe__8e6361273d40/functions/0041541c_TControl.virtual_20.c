
/* ==== TControl.virtual_20 @ 0041541c ==== 
 * signature: undefined __register TControl.virtual_20(int param_1)
 * body: 0041541c-0041542c
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_20,TGraphicControl.virtual_20,TCustomLabel.virtual_20,TLabel.virtual_20,TPaintBox.virtual_20,TBevel.virtual_20,TNewPathLabel.virtual_20
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_20,TGraphicControl.virtual_20,TCustomLabel.virtual_20,TLabel.virtual_20,TPaintBox.virtual_20,TBevel.virtual_20,TNewPathLabel.virtual_20
    */

void TControl_virtual_20(int param_1)

{
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x50))();
  }
  return;
}


