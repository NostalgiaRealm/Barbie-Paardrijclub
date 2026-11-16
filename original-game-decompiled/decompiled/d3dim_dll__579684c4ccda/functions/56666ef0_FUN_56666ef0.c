
/* ==== FUN_56666ef0 @ 56666ef0 ==== 
 * signature: int __stdcall FUN_56666ef0(int param_1, undefined4 param_2, int param_3, float * param_4, uint param_5, undefined4 param_6)
 * body: 56666ef0-56667010
 */

int FUN_56666ef0(int param_1,undefined4 param_2,int param_3,float *param_4,uint param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_56666290(param_1,param_2,param_3,param_4,param_5,&local_4);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x96a);
  *(undefined4 *)(param_1 + 0x9da) = param_6;
  iVar2 = FUN_56666410(param_1,param_3,param_4,param_5);
  if (iVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x16c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  iVar1 = FUN_56666890(param_1,param_3,param_2,local_4);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


