
/* ==== FUN_50003730 @ 50003730 ==== 
 * signature: int __stdcall FUN_50003730(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6)
 * body: 50003730-500037b6
 */

int FUN_50003730(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  code *pcVar2;
  
  EnterCriticalSection(DAT_50051a70);
  DAT_5004d2b0 = param_5;
  if ((param_5 == 0) && ((param_4 & 8) != 0)) {
    iVar1 = 0;
    if (param_1 != 0) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    pcVar2 = FUN_50002900;
    param_6 = param_2;
  }
  else {
    iVar1 = 0;
    if (param_1 != 0) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    pcVar2 = FUN_50002890;
  }
  iVar1 = FUN_5001f040(iVar1,param_2,param_3,param_4,pcVar2,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


