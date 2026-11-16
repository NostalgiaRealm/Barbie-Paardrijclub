
/* ==== FUN_50007090 @ 50007090 ==== 
 * signature: undefined4 __stdcall FUN_50007090(int param_1, float * param_2, float * param_3)
 * body: 50007090-500070d6
 */

undefined4 FUN_50007090(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d260(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


