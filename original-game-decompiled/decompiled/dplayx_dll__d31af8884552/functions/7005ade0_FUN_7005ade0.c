
/* ==== FUN_7005ade0 @ 7005ade0 ==== 
 * signature: int __stdcall FUN_7005ade0(int * param_1, FARPROC param_2, char * param_3, undefined4 param_4, int param_5)
 * body: 7005ade0-7005ae24
 */

int FUN_7005ade0(int *param_1,FARPROC param_2,char *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_7005ab60(param_1,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


