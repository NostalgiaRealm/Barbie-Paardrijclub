
/* ==== FUN_70001550 @ 70001550 ==== 
 * signature: int __stdcall FUN_70001550(int * param_1, char * param_2, int * param_3)
 * body: 70001550-70001649
 */

int FUN_70001550(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  bool bVar5;
  
  iVar2 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f290;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    piVar1 = param_1 + 3;
    iVar2 = 0;
    *param_3 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    if (*piVar1 == 0) {
      iVar2 = FUN_7000d2e0(param_1,"",piVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    if (-1 < iVar2) {
      iVar2 = (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,param_2,param_3);
      return iVar2;
    }
    *piVar1 = 0;
    return iVar2;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f020;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)param_1;
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f030;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)(param_1 + 1);
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  iVar2 = FUN_70007540(param_1,param_2,param_3);
  return iVar2;
}


