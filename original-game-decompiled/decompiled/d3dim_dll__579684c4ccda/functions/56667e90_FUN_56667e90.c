
/* ==== FUN_56667e90 @ 56667e90 ==== 
 * signature: undefined4 __stdcall FUN_56667e90(int * param_1, char * param_2, int * param_3)
 * body: 56667e90-5666800c
 */

undefined4 FUN_56667e90(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566802f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666802e;
  }
  local_8 = 0xffffffff;
  piVar1 = (int *)param_1[1];
  iVar3 = 0x10;
  *param_3 = 0;
  uVar7 = false;
  pcVar6 = param_2;
  pcVar5 = "";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar7 = *pcVar6 == *pcVar5;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar7);
  if ((bool)uVar7) {
    (**(code **)(*param_1 + 4))(param_1);
    *param_3 = (int)piVar1;
  }
  else {
    iVar3 = 0x10;
    pcVar6 = param_2;
    piVar4 = piVar1 + 0xe4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar7 = *pcVar6 == (char)*piVar4;
      pcVar6 = pcVar6 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((bool)uVar7);
    if ((bool)uVar7) {
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar3 = 0x10;
      pcVar6 = &DAT_56680920;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar7 = *param_2 == *pcVar6;
        param_2 = param_2 + 1;
        pcVar6 = pcVar6 + 1;
      } while ((bool)uVar7);
      if ((bool)uVar7) {
        *param_3 = (int)piVar1;
      }
      else {
        *param_3 = (int)(piVar1 + 0x157);
      }
    }
    else {
      iVar3 = 0x10;
      pcVar6 = param_2;
      pcVar5 = "";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar7 = *pcVar6 == *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar7);
      pcVar6 = &DAT_56680920;
      iVar3 = 0x10;
      if ((bool)uVar7) {
        piVar4 = piVar1 + 0xe4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = (char)*piVar4 == *pcVar6;
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if ((bool)uVar7) {
          (**(code **)(*piVar1 + 4))(piVar1);
          *param_3 = (int)(piVar1 + 0x157);
          piVar4 = (int *)&DAT_56680910;
LAB_56667fce:
          piVar1[0xe4] = *piVar4;
          piVar1[0xe5] = piVar4[1];
          piVar1[0xe6] = piVar4[2];
          piVar1[0xe7] = piVar4[3];
        }
      }
      else {
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = *param_2 == *pcVar6;
          param_2 = param_2 + 1;
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if (!(bool)uVar7) {
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0x80004002;
          goto LAB_5666802e;
        }
        iVar3 = 0x10;
        piVar4 = piVar1 + 0xe4;
        pcVar6 = "";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = (char)*piVar4 == *pcVar6;
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if ((bool)uVar7) {
          (**(code **)(*piVar1 + 4))(piVar1);
          piVar4 = (int *)&DAT_56680920;
          *param_3 = (int)piVar1;
          goto LAB_56667fce;
        }
      }
    }
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_5666802e:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


