
/* ==== TPaintBox.virtual_21 @ 0042fb7c ==== 
 * signature: undefined __register TPaintBox.virtual_21(int param_1)
 * body: 0042fb7c-0042fbec
 * note: Independently verified entry; input bytes unchanged. Evidence: TPaintBox.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPaintBox.virtual_21 */

void TPaintBox_virtual_21(int param_1)

{
  int *piVar1;
  
  TCanvas_set_Font(*(int *)(param_1 + 0xa8));
  TBrush_set_Color(*(int **)(*(int *)(param_1 + 0xa8) + 0x14),*(undefined4 *)(param_1 + 0x48));
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0xa8);
    TPen_set_Style((int *)piVar1[4],1);
    TBrush_set_Style((int *)piVar1[5],'\x01');
    FUN_0041b2b4(piVar1,0,0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  if (*(short *)(param_1 + 0xae) != 0) {
    (**(code **)(param_1 + 0xac))(*(undefined4 *)(param_1 + 0xb0),param_1);
  }
  return;
}


