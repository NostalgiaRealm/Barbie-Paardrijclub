
/* ==== FUN_5000ccc0 @ 5000ccc0 ==== 
 * signature: undefined4 __stdcall FUN_5000ccc0(int param_1, float param_2, int * param_3)
 * body: 5000ccc0-5000cd06
 */

undefined4 FUN_5000ccc0(int param_1,float param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50024bc0(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


