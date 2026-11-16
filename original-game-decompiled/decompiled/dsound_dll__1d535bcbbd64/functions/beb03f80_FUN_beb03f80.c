
/* ==== FUN_beb03f80 @ beb03f80 ==== 
 * signature: undefined4 __stdcall FUN_beb03f80(int param_1, char * param_2, int * param_3)
 * body: beb03f80-beb04049
 */

undefined4 FUN_beb03f80(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar5 = param_3 == (int *)0x0;
  if ((bool)uVar5) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = param_2;
  pcVar4 = &DAT_beb0c280;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar5);
  if (!(bool)uVar5) {
    iVar2 = 0x10;
    pcVar3 = param_2;
    pcVar4 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)uVar5);
    if (!(bool)uVar5) {
      iVar2 = 0x10;
      pcVar3 = &DAT_beb0c270;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar5 = *param_2 == *pcVar3;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while ((bool)uVar5);
      if ((bool)uVar5) {
        piVar1 = *(int **)(param_1 + 4);
        iVar2 = *piVar1;
        *param_3 = (int)piVar1;
        (**(code **)(iVar2 + 4))(piVar1);
        FUN_beafaa40();
        return 0;
      }
      FUN_beafaa40();
      return 0x80004002;
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  *param_3 = param_1;
  (**(code **)(*piVar1 + 4))(piVar1);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  FUN_beafaa40();
  return 0;
}


