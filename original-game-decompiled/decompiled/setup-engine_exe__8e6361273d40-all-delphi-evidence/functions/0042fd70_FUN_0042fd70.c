
/* ==== FUN_0042fd70 @ 0042fd70 ==== 
 * signature: undefined __register FUN_0042fd70(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 0042fd70-0042fdae
 */

void FUN_0042fd70(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_6 + -4) + 0xa8);
  TPen_set_Color((int *)piVar1[4],param_1);
  FUN_0041b1f8(piVar1,param_2,param_3);
  FUN_0041b1c0(piVar1,param_5,param_4);
  return;
}


