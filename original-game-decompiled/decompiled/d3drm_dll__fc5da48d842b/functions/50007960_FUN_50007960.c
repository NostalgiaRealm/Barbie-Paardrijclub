
/* ==== FUN_50007960 @ 50007960 ==== 
 * signature: undefined4 __stdcall FUN_50007960(int param_1, uint * param_2, uint * param_3)
 * body: 50007960-500079a6
 */

undefined4 FUN_50007960(int param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003b600(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


