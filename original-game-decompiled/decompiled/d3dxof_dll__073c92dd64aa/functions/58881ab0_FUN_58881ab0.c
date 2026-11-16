
/* ==== FUN_58881ab0 @ 58881ab0 ==== 
 * signature: uint __stdcall FUN_58881ab0(int param_1, uint param_2, int param_3, undefined4 * param_4)
 * body: 58881ab0-58881b7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881ab0(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  int local_4;
  
  iVar3 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 4);
  }
  uVar1 = FUN_588863a0(param_2,iVar3,&local_4,unaff_EDI);
  if (uVar1 == 0) {
    uVar2 = FUN_58881b80(local_4);
    *param_4 = uVar2;
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}


