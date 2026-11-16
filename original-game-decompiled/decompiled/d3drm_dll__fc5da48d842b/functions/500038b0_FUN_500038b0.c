
/* ==== FUN_500038b0 @ 500038b0 ==== 
 * signature: int __stdcall FUN_500038b0(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6)
 * body: 500038b0-5000393c
 */

int FUN_500038b0(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_5004d2b0 = param_5;
  if ((param_5 == 0) && ((param_4 & 8) != 0)) {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    }
    pcVar3 = FUN_50002900;
    param_6 = param_2;
  }
  else {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    }
    pcVar3 = FUN_50002890;
  }
  iVar1 = FUN_5001f0e0(uVar2,param_2,param_3,param_4,pcVar3,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


