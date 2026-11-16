
/* ==== FUN_58881430 @ 58881430 ==== 
 * signature: undefined4 __stdcall FUN_58881430(int param_1, char * param_2, int * param_3)
 * body: 58881430-588814d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58881430(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  
  *param_3 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar1 = 0x10;
  bVar3 = false;
  pcVar2 = &DAT_58896010;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (!bVar3) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = param_1;
  FUN_58881410(param_1);
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}


