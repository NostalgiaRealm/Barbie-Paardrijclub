
/* ==== FUN_7005b650 @ 7005b650 ==== 
 * signature: int __stdcall FUN_7005b650(int * param_1, FARPROC param_2, undefined4 param_3, int param_4)
 * body: 7005b650-7005b691
 */

int FUN_7005b650(int *param_1,FARPROC param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_7005b400(param_1,param_2,param_3,param_4,0);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


