
/* ==== FUN_50008e10 @ 50008e10 ==== 
 * signature: int __stdcall FUN_50008e10(int param_1, uint param_2, int * param_3, int * param_4, int * param_5, uint * param_6, uint * param_7)
 * body: 50008e10-50008e69
 */

int FUN_50008e10(int param_1,uint param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
                uint *param_7)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_5001c0e0(iVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


