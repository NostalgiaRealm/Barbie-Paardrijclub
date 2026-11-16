
/* ==== FUN_beb01920 @ beb01920 ==== 
 * signature: uint __cdecl FUN_beb01920(int * param_1)
 * body: beb01920-beb01950
 */

uint __cdecl FUN_beb01920(int *param_1)

{
  int iVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = param_1[1];
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
  }
  return ~*(uint *)(iVar1 + 0x20) & 1;
}


