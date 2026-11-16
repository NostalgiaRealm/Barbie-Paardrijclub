
/* ==== FUN_5000cf10 @ 5000cf10 ==== 
 * signature: int __stdcall FUN_5000cf10(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6, int param_7)
 * body: 5000cf10-5000cf69
 */

int FUN_5000cf10(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6,
                int param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_7 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_7 + 8) + 0xc);
  }
  iVar2 = FUN_50003690(param_1,param_2,param_3,param_4,param_5,param_6,uVar1);
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


