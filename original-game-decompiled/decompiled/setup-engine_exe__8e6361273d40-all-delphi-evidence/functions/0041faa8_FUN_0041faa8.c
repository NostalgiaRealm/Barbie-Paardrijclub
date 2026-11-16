
/* ==== FUN_0041faa8 @ 0041faa8 ==== 
 * signature: int __register FUN_0041faa8(int param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 0041faa8-0041faf2
 */

int FUN_0041faa8(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined1 *)(param_1 + 0x18) = param_4;
  *(undefined2 *)(param_1 + 8) = 8;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


