
/* ==== FUN_50005eb0 @ 50005eb0 ==== 
 * signature: undefined4 __stdcall FUN_50005eb0(int param_1, int param_2, float param_3, undefined4 param_4, undefined4 param_5, float param_6)
 * body: 50005eb0-50005f05
 */

undefined4
FUN_50005eb0(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003a910(iVar2,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


