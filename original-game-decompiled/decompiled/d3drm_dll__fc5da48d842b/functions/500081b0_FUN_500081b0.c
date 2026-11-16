
/* ==== FUN_500081b0 @ 500081b0 ==== 
 * signature: uint __stdcall FUN_500081b0(int param_1, int param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8)
 * body: 500081b0-5000821f
 */

uint FUN_500081b0(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
                 float param_7,float param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003c740(iVar3,iVar2,param_3,param_4,param_5,param_6,param_7,param_8);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


