
/* ==== FUN_00444938 @ 00444938 ==== 
 * signature: undefined __register FUN_00444938(int param_1, undefined4 param_2, undefined4 param_3, char param_4, int param_5)
 * body: 00444938-004449f2
 */

void FUN_00444938(int param_1,undefined4 param_2,undefined4 param_3,char param_4,int param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd8;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  if (param_4 == '\0') {
    FUN_00431380(param_5,&local_8);
    FUN_00433670(param_1,local_8,FUN_0044489c,param_2,param_3);
    in_stack_ffffffd8 = param_2;
  }
  else if (param_4 == '\x01') {
    puStack_18 = &stack0xfffffffc;
    FUN_00431380(param_5,&local_8);
    FUN_00433670(param_1,local_8,FUN_004448b0,param_2,param_3);
    in_stack_ffffffd8 = param_2;
  }
  else if (param_4 == '\x02') {
    puStack_18 = &stack0xfffffffc;
    FUN_00431380(param_5,&local_8);
    FUN_00433670(param_1,local_8,FUN_00444888,param_2,param_3);
    in_stack_ffffffd8 = param_2;
  }
  else {
    puStack_18 = &stack0xfffffffc;
    if (param_4 == '\x03') {
      puStack_18 = &stack0xfffffffc;
      FUN_00431380(param_5,&local_8);
      FUN_00433670(param_1,local_8,FUN_004448c4,param_2,param_3);
      in_stack_ffffffd8 = param_2;
    }
  }
  *in_FS_OFFSET = in_stack_ffffffd8;
  pcStack_20 = FUN_004449fa;
  FUN_00403484(&local_8);
  return;
}


