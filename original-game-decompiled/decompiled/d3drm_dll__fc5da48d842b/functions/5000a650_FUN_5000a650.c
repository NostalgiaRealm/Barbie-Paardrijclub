
/* ==== FUN_5000a650 @ 5000a650 ==== 
 * signature: uint __stdcall FUN_5000a650(int param_1, int * param_2, undefined4 * param_3, int * param_4, undefined4 * param_5, int * param_6, int * param_7)
 * body: 5000a650-5000a6a9
 */

uint FUN_5000a650(int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
                 int *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50018160(iVar2,param_2,param_3,param_4,param_5,param_6,param_7);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


