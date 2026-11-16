
/* ==== TScrollingWinControl.virtual_9 @ 00420020 ==== 
 * signature: int __register TScrollingWinControl.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00420020-00420080
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.virtual_9 */

int TScrollingWinControl_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TWinControl_virtual_9(param_1,0,param_3);
  iVar1 = FUN_0041faa8(0x41e324,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),param_1,0);
  *(int *)(param_1 + 0xfc) = iVar1;
  iVar1 = FUN_0041faa8(0x41e324,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),param_1,1);
  *(int *)(param_1 + 0x100) = iVar1;
  *(undefined1 *)(param_1 + 0x104) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


