
/* ==== FUN_70054980 @ 70054980 ==== 
 * signature: undefined __cdecl FUN_70054980(int param_1, int * param_2, int param_3, int param_4, undefined4 param_5)
 * body: 70054980-700549e5
 */

void __cdecl FUN_70054980(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    if ((*(int *)(param_1 + 0x1c) == 0) || (param_2[2] != *(int *)(*(int *)(param_1 + 0x1c) + 8))) {
      FUN_700546c0(param_1,(int)param_2,param_5,1);
    }
    param_2 = (int *)((int)param_2 + *param_2);
  }
  for (; param_4 != 0; param_4 = param_4 + -1) {
    FUN_700546c0(param_1,(int)param_2,param_5,0);
    param_2 = (int *)((int)param_2 + *param_2);
  }
  return;
}


