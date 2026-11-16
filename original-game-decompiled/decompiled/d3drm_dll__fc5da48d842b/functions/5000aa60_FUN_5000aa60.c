
/* ==== FUN_5000aa60 @ 5000aa60 ==== 
 * signature: undefined4 __stdcall FUN_5000aa60(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5000aa60-5000aaaa
 */

undefined4 FUN_5000aa60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001f420(uVar1,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


