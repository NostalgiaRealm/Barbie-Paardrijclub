
/* ==== TMenuItem.virtual_9 @ 00411ab4 ==== 
 * signature: int __register TMenuItem.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00411ab4-00411af2
 * note: Name source: TMenuItem.virtual_9
 */

/* Name source: TMenuItem.virtual_9 */

int TMenuItem_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *extraout_ECX;
  char extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  iVar2 = TComponent_virtual_9(param_1,0,param_3);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x29) = 1;
  uVar1 = FUN_0041192b(iVar2,extraout_DL);
  *(undefined2 *)(param_1 + 0x30) = uVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


