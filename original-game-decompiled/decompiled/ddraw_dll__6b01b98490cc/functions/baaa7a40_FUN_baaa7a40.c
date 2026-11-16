
/* ==== FUN_baaa7a40 @ baaa7a40 ==== 
 * signature: int __stdcall FUN_baaa7a40(undefined4 * param_1, char * param_2, int * param_3)
 * body: baaa7a40-baaa7d28
 */

int FUN_baaa7a40(undefined4 *param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad82f0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_2,0x10);
  bVar7 = BVar1 == 0;
  if (!bVar7) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7ff8ffa9;
    goto LAB_baaa7d4a;
  }
  *param_3 = 0;
  iVar4 = param_1[1];
  local_8 = 0xffffffff;
  iVar2 = 0x10;
  pcVar5 = param_2;
  pcVar6 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar2 = 0x10;
    pcVar5 = param_2;
    pcVar6 = &DAT_baad8020;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar2 = 0x10;
      pcVar5 = param_2;
      pcVar6 = &DAT_baad8030;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        if (((undefined *)*param_1 == &DAT_baada800) || ((undefined *)*param_1 == &DAT_baadaa00)) {
          *param_3 = (int)param_1;
        }
        else {
          piVar3 = FUN_baaa79e0(param_1[1],-0x45525800);
          *param_3 = (int)piVar3;
        }
        if (*param_3 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar2 = -0x7fffbffe;
        }
        else {
          FUN_baaa7d60(*param_3);
          LeaveCriticalSection(DAT_baadab68);
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0x10;
        pcVar5 = param_2;
        pcVar6 = &DAT_baad80a0;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          if ((undefined *)*param_1 == &DAT_baada8c0) {
            *param_3 = (int)param_1;
          }
          else {
            piVar3 = FUN_baaa79e0(param_1[1],-0x45525740);
            *param_3 = (int)piVar3;
          }
          if (*param_3 == 0) {
            LeaveCriticalSection(DAT_baadab68);
            iVar2 = -0x7fffbffe;
          }
          else {
            FUN_baaa7d60(*param_3);
            LeaveCriticalSection(DAT_baadab68);
            iVar2 = 0;
          }
        }
        else {
          iVar2 = 0x10;
          pcVar5 = param_2;
          pcVar6 = &DAT_baad8130;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            if (*(int *)(*(int *)(iVar4 + 4) + 0x5e8) == 0) {
              LeaveCriticalSection(DAT_baadab68);
              iVar2 = -0x7fffbffe;
            }
            else {
              if ((undefined *)*param_1 == &DAT_baada880) {
                *param_3 = (int)param_1;
              }
              else {
                piVar3 = FUN_baaa79e0(param_1[1],-0x45525780);
                *param_3 = (int)piVar3;
              }
              if (*param_3 == 0) {
                LeaveCriticalSection(DAT_baadab68);
                iVar2 = -0x7fffbffe;
              }
              else {
                FUN_baaa7d60(*param_3);
                LeaveCriticalSection(DAT_baadab68);
                iVar2 = 0;
              }
            }
          }
          else {
            if (*(int *)(iVar4 + 0x38) == 0) {
              iVar2 = FUN_baaa7950((int)param_1);
              if (iVar2 < 0) {
                LeaveCriticalSection(DAT_baadab68);
                goto LAB_baaa7d4a;
              }
            }
            iVar4 = (**(code **)**(undefined4 **)(iVar4 + 0x3c))
                              (*(undefined4 **)(iVar4 + 0x3c),param_2,param_3);
            if (iVar4 == 0) {
              LeaveCriticalSection(DAT_baadab68);
              iVar2 = 0;
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              iVar2 = -0x7fffbffe;
            }
          }
        }
      }
      goto LAB_baaa7d4a;
    }
  }
  if (((undefined *)*param_1 == &DAT_baada900) || ((undefined *)*param_1 == &DAT_baadaae0)) {
    *param_3 = (int)param_1;
  }
  else {
    piVar3 = FUN_baaa79e0(param_1[1],-0x45525700);
    *param_3 = (int)piVar3;
  }
  if (*param_3 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = -0x7fffbffe;
  }
  else {
    FUN_baaa7d60(*param_3);
    LeaveCriticalSection(DAT_baadab68);
    iVar2 = 0;
  }
LAB_baaa7d4a:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


