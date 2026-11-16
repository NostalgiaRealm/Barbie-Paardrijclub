
/* ==== FUN_0041fc00 @ 0041fc00 ==== 
 * signature: undefined __stdcall FUN_0041fc00(int * param_1, int param_2)
 * body: 0041fc00-0041fc42
 */

void FUN_0041fc00(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0xac) + 0xd4);
  (**(code **)(*param_1 + 4))(*(undefined4 *)(iVar1 + 8),*(float *)(iVar1 + 0xc) + 5.0,param_1[3]);
  *(int **)(param_2 + 200) = param_1;
  return;
}


