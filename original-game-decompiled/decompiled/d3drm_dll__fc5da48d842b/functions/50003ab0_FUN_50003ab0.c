
/* ==== FUN_50003ab0 @ 50003ab0 ==== 
 * signature: int __stdcall FUN_50003ab0(undefined4 * param_1)
 * body: 50003ab0-50003b86
 */

int FUN_50003ab0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  int local_4;
  
  local_4 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == (undefined4 *)0x0) {
    FUN_500134a0(0x8876030d);
    goto LAB_50003b6d;
  }
  uVar3 = 0;
  local_4 = param_1[1] + -1;
  param_1[1] = local_4;
  if (local_4 != 0) goto LAB_50003b6d;
  iVar2 = 0x10;
  bVar6 = true;
  pcVar4 = (char *)param_1[2];
  pcVar5 = &DAT_5004a060;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
LAB_50003b54:
    FUN_50020e30(param_1[3],param_1[4]);
  }
  else {
    iVar2 = 0x10;
    bVar6 = false;
    pcVar4 = (char *)param_1[2];
    pcVar5 = &DAT_5004a070;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_50003b54;
    if (param_1[3] != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        uVar3 = uVar3 + 1;
        FUN_50013fd0(*(int *)(param_1[4] + -4 + iVar2));
      } while (uVar3 < (uint)param_1[3]);
    }
    piVar1 = (int *)param_1[5];
    if (piVar1 == (int *)0x0) {
      FUN_50010ea0(param_1[4]);
    }
    else {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  *param_1 = 0;
  FUN_50010ea0((int)param_1);
LAB_50003b6d:
  LeaveCriticalSection(DAT_50051a70);
  return local_4;
}


