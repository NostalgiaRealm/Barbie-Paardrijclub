
/* ==== FUN_beaf54a0 @ beaf54a0 ==== 
 * signature: undefined4 __stdcall FUN_beaf54a0(int * param_1, char * param_2, int * param_3)
 * body: beaf54a0-beaf5683
 */

undefined4 FUN_beaf54a0(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar6 = param_3 == (int *)0x0;
  if ((bool)uVar6) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = param_2;
  pcVar5 = &DAT_beb0c270;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar6);
  if (!(bool)uVar6) {
    iVar2 = 0x10;
    pcVar3 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((bool)uVar6);
    if (!(bool)uVar6) {
      iVar2 = 0x10;
      pcVar3 = param_2;
      pcVar5 = &DAT_beb0c280;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        if (((param_1[0x6a] & 1U) != 0) && ((param_1[0x6a] & 0x10U) != 0)) {
          iVar2 = param_1[0xe];
          *param_3 = (int)(param_1 + 0xe);
          (**(code **)(iVar2 + 4))(param_1 + 0xe);
          FUN_beafaa40();
          return 0;
        }
      }
      else {
        iVar2 = 0x10;
        pcVar3 = param_2;
        pcVar5 = &DAT_beb0c290;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          uVar6 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while ((bool)uVar6);
        if (!(bool)uVar6) {
          iVar2 = 0x10;
          pcVar3 = param_2;
          pcVar5 = &DAT_beb0c2c0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            uVar6 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while ((bool)uVar6);
          if ((bool)uVar6) {
            if ((param_1[0x6a] & 0x100U) == 0) {
              uVar4 = 0x80004002;
            }
            else {
              piVar1 = param_1 + 3;
              if (param_1[3] == 0) {
                *piVar1 = (int)&PTR_FUN_beb0c190;
                param_1[4] = (int)param_1;
              }
              uVar4 = 0;
              *param_3 = (int)piVar1;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            FUN_beafaa40();
            return uVar4;
          }
          iVar2 = 0x10;
          bVar7 = false;
          pcVar3 = &DAT_beb0c2d0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *param_2 == *pcVar3;
            param_2 = param_2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar7);
          if (bVar7) {
            piVar1 = (int *)param_1[6];
            uVar4 = 0x80004002;
            if (piVar1 != (int *)0x0) {
              uVar4 = 0;
              *param_3 = (int)piVar1;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            FUN_beafaa40();
            return uVar4;
          }
          FUN_beafaa40();
          return 0x80004002;
        }
        if (((param_1[0x6a] & 1U) == 0) && ((param_1[0x6a] & 0x10U) != 0)) {
          iVar2 = param_1[0x3d];
          *param_3 = (int)(param_1 + 0x3d);
          (**(code **)(iVar2 + 4))(param_1 + 0x3d);
          FUN_beafaa40();
          return 0;
        }
      }
      FUN_beafaa40();
      return 0x80004005;
    }
  }
  iVar2 = *param_1;
  *param_3 = (int)param_1;
  (**(code **)(iVar2 + 4))(param_1);
  FUN_beafaa40();
  return 0;
}


