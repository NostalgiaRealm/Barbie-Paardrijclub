
/* ==== FUN_50009970 @ 50009970 ==== 
 * signature: undefined4 __stdcall FUN_50009970(int param_1, int param_2, int param_3)
 * body: 50009970-500099b6
 */

undefined4 FUN_50009970(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50022920(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


