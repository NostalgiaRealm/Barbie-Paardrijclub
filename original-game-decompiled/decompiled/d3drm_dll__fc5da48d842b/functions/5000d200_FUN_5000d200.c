
/* ==== FUN_5000d200 @ 5000d200 ==== 
 * signature: undefined4 __stdcall FUN_5000d200(int param_1, float param_2, int param_3, uint param_4)
 * body: 5000d200-5000d25a
 */

undefined4 FUN_5000d200(int param_1,float param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  
  EnterCriticalSection(DAT_50051a70);
  pfVar3 = (float *)0x0;
  if (param_3 != 0) {
    pfVar3 = *(float **)(*(int *)(param_3 + 8) + 0xc);
  }
  pfVar2 = (float *)0x0;
  if (param_1 != 0) {
    pfVar2 = *(float **)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50032fc0(pfVar2,param_2,pfVar3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


