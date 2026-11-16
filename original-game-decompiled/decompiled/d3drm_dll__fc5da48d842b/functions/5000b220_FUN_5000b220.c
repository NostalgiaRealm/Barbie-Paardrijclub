
/* ==== FUN_5000b220 @ 5000b220 ==== 
 * signature: undefined4 __stdcall FUN_5000b220(int param_1, int param_2)
 * body: 5000b220-5000b26f
 */

undefined4 FUN_5000b220(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50017e60(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


