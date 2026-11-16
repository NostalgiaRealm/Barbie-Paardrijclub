
/* ==== FUN_50003690 @ 50003690 ==== 
 * signature: int __stdcall FUN_50003690(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6, undefined4 param_7)
 * body: 50003690-50003725
 */

int FUN_50003690(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6,
                undefined4 param_7)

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
  iVar1 = FUN_5001f390(uVar2,param_2,param_3,param_4,pcVar3,param_6,param_7);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


