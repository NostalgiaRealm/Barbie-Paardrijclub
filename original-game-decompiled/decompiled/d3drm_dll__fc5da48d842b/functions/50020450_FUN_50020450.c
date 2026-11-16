
/* ==== FUN_50020450 @ 50020450 ==== 
 * signature: undefined __cdecl FUN_50020450(int param_1, int * param_2, int * param_3, int param_4, int * param_5)
 * body: 50020450-5002049d
 */

void __cdecl FUN_50020450(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined1 local_40 [64];
  
  if (0 < param_4) {
    do {
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      FUN_50020600((int)local_40,iVar1);
      FUN_500204a0(param_1,param_2,(int)local_40,param_5);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


