
/* ==== TWinControl.message_65505 @ 00418908 ==== 
 * signature: undefined __register TWinControl.message_65505(int param_1, int * param_2)
 * body: 00418908-0041895c
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65505
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65505 */

void TWinControl_message_65505(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 local_14;
  
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 8), -1 < iVar2 + -1)) {
    local_14 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 0xb8),local_14);
      FUN_0040b8b8(param_2,piVar1);
      FUN_00402c84(piVar1,param_2,extraout_ECX);
      local_14 = local_14 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


