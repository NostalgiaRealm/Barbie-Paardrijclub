
/* ==== FUN_7005c0b0 @ 7005c0b0 ==== 
 * signature: int __stdcall FUN_7005c0b0(int * param_1, int param_2, LPVOID param_3, int * param_4)
 * body: 7005c0b0-7005c163
 */

int FUN_7005c0b0(int *param_1,int param_2,LPVOID param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_70060c50(param_4,1);
  if (iVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    return iVar1;
  }
  iVar1 = FUN_70060ed0(param_4,(undefined4 *)&stack0xfffffffc);
  if (iVar1 < 0) {
    LeaveCriticalSection(DAT_70067d24);
    return iVar1;
  }
  iVar1 = FUN_70060240(param_1,param_2,(DWORD)param_3,piVar2);
  FUN_7005bf60(param_3);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


