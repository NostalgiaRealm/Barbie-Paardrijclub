
/* ==== FUN_700603a0 @ 700603a0 ==== 
 * signature: int __stdcall FUN_700603a0(int * param_1, int param_2, DWORD param_3, int * param_4)
 * body: 700603a0-700603df
 */

int FUN_700603a0(int *param_1,int param_2,DWORD param_3,int *param_4)

{
  int iVar1;
  
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_70060240(param_1,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


