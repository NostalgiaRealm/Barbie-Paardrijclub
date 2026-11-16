
/* ==== FUN_7005bea0 @ 7005bea0 ==== 
 * signature: int __stdcall FUN_7005bea0(int * param_1, DWORD param_2, uint * param_3, uint * param_4)
 * body: 7005bea0-7005bee1
 */

int FUN_7005bea0(int *param_1,DWORD param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_700604b0(param_1,param_2,param_3,param_4,1);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


