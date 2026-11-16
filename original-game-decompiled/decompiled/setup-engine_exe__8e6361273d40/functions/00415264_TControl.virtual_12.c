
/* ==== TControl.virtual_12 @ 00415264 ==== 
 * signature: HDC __register TControl.virtual_12(int param_1, undefined4 param_2)
 * body: 00415264-004152c7
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_12,TGraphicControl.virtual_12,TCustomLabel.virtual_12,TLabel.virtual_12,TPaintBox.virtual_12,TBevel.virtual_12,TNewPathLabel.virtual_12
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_12,TGraphicControl.virtual_12,TCustomLabel.virtual_12,TLabel.virtual_12,TPaintBox.virtual_12,TBevel.virtual_12,TNewPathLabel.virtual_12
    */

HDC TControl_virtual_12(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  HDC hdc;
  undefined4 local_10;
  undefined1 local_c;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    local_10 = *(undefined4 *)(param_1 + 8);
    local_c = 0xb;
    uVar1 = FUN_004093a8(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf02f,0,&local_10);
    FUN_004031a0(uVar1);
  }
  hdc = (HDC)(**(code **)(**(int **)(param_1 + 0x20) + 0x30))();
  SetViewportOrgEx(hdc,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),(LPPOINT)0x0);
  IntersectClipRect(hdc,0,0,*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30));
  return hdc;
}


