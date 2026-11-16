
/* ==== TCustomListBox.virtual_31 @ 0042ca58 ==== 
 * signature: undefined __register TCustomListBox.virtual_31(int param_1, int param_2, LONG * param_3, undefined1 param_4)
 * body: 0042ca58-0042cb02
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_31,TListBox.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_31,TListBox.virtual_31 */

void TCustomListBox_virtual_31(int param_1,int param_2,LONG *param_3,undefined1 param_4)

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
  if (*(short *)(param_1 + 0x12a) == 0) {
    FUN_0041b134(*(int **)(param_1 + 0x104),&local_14);
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (param_2 < iVar1) {
      (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))(*(int **)(param_1 + 0xfc),param_2,&local_18);
      FUN_0041b354(*(int **)(param_1 + 0x104),local_14.left + 2,local_14.top,local_18);
    }
  }
  else {
    in_stack_ffffffc8 = CONCAT31((int3)((uint)&local_14 >> 8),param_4);
    puStack_28 = &stack0xfffffffc;
    (**(code **)(param_1 + 0x128))
              (*(undefined4 *)(param_1 + 300),param_1,param_2,in_stack_ffffffc8,&local_14);
  }
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_0042cb0a;
  FUN_00403484((int *)&local_18);
  return;
}


