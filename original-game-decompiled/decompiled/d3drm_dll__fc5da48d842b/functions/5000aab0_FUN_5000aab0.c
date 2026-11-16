
/* ==== FUN_5000aab0 @ 5000aab0 ==== 
 * signature: undefined4 __stdcall FUN_5000aab0(int param_1, float param_2, float param_3, float param_4)
 * body: 5000aab0-5000aafa
 */

undefined4 FUN_5000aab0(int param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50019c90(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


