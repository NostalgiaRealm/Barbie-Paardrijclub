
/* ==== FUN_500086f0 @ 500086f0 ==== 
 * signature: undefined4 __stdcall FUN_500086f0(int param_1, float * param_2)
 * body: 500086f0-50008730
 */

undefined4 FUN_500086f0(int param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003be30(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


