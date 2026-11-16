
/* ==== FUN_5000b400 @ 5000b400 ==== 
 * signature: int __stdcall FUN_5000b400(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 5000b400-5000b44a
 */

int FUN_5000b400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_50019420(iVar1,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


