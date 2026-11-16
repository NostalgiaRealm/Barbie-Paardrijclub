
/* ==== FUN_700040d0 @ 700040d0 ==== 
 * signature: undefined __stdcall FUN_700040d0(int param_1, int param_2, uint * param_3)
 * body: 700040d0-70004100
 */

void FUN_700040d0(int param_1,int param_2,uint *param_3)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))(*(int **)(param_1 + 0x10),param_2,param_3);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_3 = (uint)(ushort)*param_3;
    param_3 = param_3 + 4;
  }
  return;
}


