
/* ==== FUN_5001b820 @ 5001b820 ==== 
 * signature: undefined __cdecl FUN_5001b820(int param_1, int param_2, float param_3, float param_4, float param_5)
 * body: 5001b820-5001b86e
 */

void __cdecl FUN_5001b820(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  int *piVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(*(int *)(param_1 + 0x10) + param_2 * 0x24);
  piVar1 = FUN_5001b290(param_1,pfVar2);
  FUN_5001b870(param_1,piVar1);
  pfVar2[3] = param_3;
  pfVar2[4] = param_4;
  pfVar2[5] = param_5;
  FUN_5001b470(param_1,(int)piVar1);
  return;
}


