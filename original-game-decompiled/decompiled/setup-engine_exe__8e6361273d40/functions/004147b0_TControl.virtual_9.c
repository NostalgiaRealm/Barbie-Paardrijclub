
/* ==== TControl.virtual_9 @ 004147b0 ==== 
 * signature: int __register TControl.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 004147b0-00414830
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_9 */

int TControl_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TComponent_virtual_9(param_1,0,param_3);
  *(undefined2 *)(param_1 + 0x34) = 0xaa;
  iVar1 = FUN_0041a5b8(0x4198a8,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_00415050;
  *(undefined4 *)(param_1 + 0x48) = 0x80000005;
  *(undefined1 *)(param_1 + 0x37) = 1;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0xfff4;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


