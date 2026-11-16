
/* ==== FUN_7005bfe0 @ 7005bfe0 ==== 
 * signature: int __stdcall FUN_7005bfe0(int * param_1, int param_2, undefined4 * param_3, int * param_4, HANDLE param_5)
 * body: 7005bfe0-7005c0a3
 */

int FUN_7005bfe0(int *param_1,int param_2,undefined4 *param_3,int *param_4,HANDLE param_5)

{
  int iVar1;
  LPVOID local_4;
  
  local_4 = (LPVOID)0x0;
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_70060c50(param_4,1);
  if (iVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    return iVar1;
  }
  iVar1 = FUN_70060ed0(param_4,&local_4);
  if (iVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    return iVar1;
  }
  LeaveCriticalSection(DAT_70067d24);
  iVar1 = FUN_700655f0(param_1,param_2,param_3,local_4,param_5);
  EnterCriticalSection(DAT_70067d24);
  FUN_7005bf60(local_4);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


