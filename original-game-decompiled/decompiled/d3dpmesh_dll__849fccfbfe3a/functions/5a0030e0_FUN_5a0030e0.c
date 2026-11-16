
/* ==== FUN_5a0030e0 @ 5a0030e0 ==== 
 * signature: int __cdecl FUN_5a0030e0(int * param_1)
 * body: 5a0030e0-5a0031df
 */

int __cdecl FUN_5a0030e0(int *param_1)

{
  int iVar1;
  float in_stack_00000018;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  int in_stack_00000050;
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((in_stack_00000050 != 0) || (in_stack_00000018 < 1.0)) {
    local_10 = 1;
  }
  if (((0.0 < in_stack_0000002c) || (0.0 < in_stack_00000030)) || (0.0 < in_stack_00000034)) {
    local_8 = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x1b,local_10);
  if (((-1 < iVar1) && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x29,local_10), -1 < iVar1))
     && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,0x1d,local_8), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


