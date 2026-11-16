
/* ==== FUN_500011f0 @ 500011f0 ==== 
 * signature: undefined4 __stdcall FUN_500011f0(int param_1, char * param_2, int * param_3)
 * body: 500011f0-500012ba
 */

undefined4 FUN_500011f0(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 8);
  }
  if (param_3 == (int *)0x0) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  *param_3 = 0;
  EnterCriticalSection(DAT_50051a70);
  *param_3 = 0;
  bVar6 = param_1 == 0;
  if (bVar6) {
    local_4 = FUN_500134a0(0x8876030d);
  }
  else {
    iVar2 = 0x10;
    pcVar4 = param_2;
    pcVar5 = &DAT_5004b490;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      *param_3 = iVar3 + 8;
      FUN_50001190(iVar3 + 8);
    }
    else {
      iVar2 = 0x10;
      pcVar4 = &DAT_5004b4a0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *param_2 == *pcVar4;
        param_2 = param_2 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar6);
      if (bVar6) {
        *param_3 = iVar3 + 0x14;
        FUN_50001190(iVar3 + 0x14);
      }
      else {
        local_4 = 0x80040111;
      }
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return local_4;
}


