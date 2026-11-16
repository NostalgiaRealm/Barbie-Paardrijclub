
/* ==== FUN_500087e0 @ 500087e0 ==== 
 * signature: undefined4 __stdcall FUN_500087e0(int param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
 * body: 500087e0-50008839
 */

undefined4
FUN_500087e0(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d180(iVar2,param_2,param_3,param_4,param_5,param_6,param_7);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


