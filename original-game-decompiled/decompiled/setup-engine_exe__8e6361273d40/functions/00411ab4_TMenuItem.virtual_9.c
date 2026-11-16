
/* ==== TMenuItem.virtual_9 @ 00411ab4 ==== 
 * signature: int __register TMenuItem.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00411ab4-00411af2
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.virtual_9 */

int TMenuItem_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TComponent_virtual_9(param_1,0,param_3);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x29) = 1;
  uVar1 = recovered_verified_entry_0041192c();
  *(undefined2 *)(param_1 + 0x30) = uVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


