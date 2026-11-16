
/* ==== TCustomComboBox.virtual_32 @ 0042b30c ==== 
 * signature: undefined __register TCustomComboBox.virtual_32(int param_1, undefined4 param_2, LONG * param_3, undefined1 param_4)
 * body: 0042b30c-0042b3a7
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_32,TComboBox.virtual_32
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_32,TComboBox.virtual_32 */

void TCustomComboBox_virtual_32(int param_1,undefined4 param_2,LONG *param_3,undefined1 param_4)

{
  int iVar1;
  RECT *pRVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc8;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_18;
  RECT local_14;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pRVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    pRVar2->left = *param_3;
    param_3 = param_3 + 1;
    pRVar2 = (RECT *)&pRVar2->top;
  }
  pcStack_2c = thunk_FUN_004030e8;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  if (*(short *)(param_1 + 0x146) == 0) {
    FUN_0041b134(*(int **)(param_1 + 0x100),&local_14);
    (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))(*(int **)(param_1 + 0xfc),param_2,&local_18);
    FUN_0041b354(*(int **)(param_1 + 0x100),local_14.left + 2,local_14.top,local_18);
  }
  else {
    in_stack_ffffffc8 = CONCAT31((int3)((uint)&local_14 >> 8),param_4);
    puStack_28 = &stack0xfffffffc;
    (**(code **)(param_1 + 0x144))
              (*(undefined4 *)(param_1 + 0x148),param_1,param_2,in_stack_ffffffc8,&local_14);
  }
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_0042b3af;
  FUN_00403484((int *)&local_18);
  return;
}


