
/* ==== TWinControl.message_45072 @ 00417e20 ==== 
 * signature: undefined __register TWinControl.message_45072(int param_1, undefined4 param_2)
 * body: 00417e20-00417e5d
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45072
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45072 */

void TWinControl_message_45072(int param_1,undefined4 param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar3 = (undefined2)((uint)param_2 >> 0x10);
  if (((*(byte *)(param_1 + 0x34) & 0x10) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    bVar1 = FUN_0041884c(param_1);
    uVar3 = extraout_var;
    if (bVar1) {
      BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0xc0));
      uVar3 = extraout_var_00;
      if (BVar2 != 0) {
        FUN_004185ec(param_1);
        uVar3 = extraout_var_01;
      }
    }
  }
  FUN_00416778(param_1,CONCAT22(uVar3,0xb011));
  return;
}


