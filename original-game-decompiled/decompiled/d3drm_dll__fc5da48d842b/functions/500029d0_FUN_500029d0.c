
/* ==== FUN_500029d0 @ 500029d0 ==== 
 * signature: int __stdcall FUN_500029d0(undefined4 param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6, int param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11)
 * body: 500029d0-50002a42
 */

int FUN_500029d0(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                int param_11)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_5004d2b0 = param_9;
  if (param_11 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_11 + 8) + 0xc);
  }
  iVar2 = FUN_5001ee50(param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_50002890,param_10
                       ,uVar1);
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


