
/* ==== FUN_baabb0d0 @ baabb0d0 ==== 
 * signature: int __stdcall FUN_baabb0d0(undefined4 * param_1, char * param_2, int * param_3)
 * body: baabb0d0-baabb5cc
 */

int FUN_baabb0d0(undefined4 *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar5;
  int iVar6;
  FARPROC pFVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8618;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = (int *)param_1[1];
  *param_3 = 0;
  BVar5 = IsBadReadPtr(param_2,0x10);
  bVar13 = BVar5 == 0;
  if (!bVar13) {
    LeaveCriticalSection(DAT_baadab68);
    iVar6 = -0x7ff8ffa9;
    goto LAB_baabb5ee;
  }
  iVar6 = *(int *)(piVar1[1] + 0x10);
  iVar2 = *(int *)(*piVar1 + 8);
  iVar3 = *(int *)(*piVar1 + 0x14);
  local_8 = 0xffffffff;
  iVar10 = 0x10;
  pcVar11 = param_2;
  pcVar12 = "";
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    bVar13 = *pcVar11 == *pcVar12;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar13);
  if (!bVar13) {
    iVar10 = 0x10;
    pcVar11 = param_2;
    pcVar12 = &DAT_baad8040;
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar13 = *pcVar11 == *pcVar12;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar13);
    if (!bVar13) {
      iVar10 = 0x10;
      pcVar11 = param_2;
      pcVar12 = &DAT_baad8050;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pcVar11 == *pcVar12;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if (bVar13) {
        if ((undefined *)*param_1 == &DAT_baada6a0) {
          *param_3 = (int)param_1;
        }
        else {
          iVar6 = FUN_baabb090(iVar6,param_1[1],-0x45525960);
          *param_3 = iVar6;
        }
        if (*param_3 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = -0x7fffbffe;
        }
        else {
          FUN_baabb6d0(*param_3);
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = 0;
        }
        goto LAB_baabb5ee;
      }
      iVar10 = 0x10;
      bVar13 = false;
      pcVar11 = param_2;
      pcVar12 = "";
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pcVar11 == *pcVar12;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if (bVar13) {
        if ((undefined *)*param_1 == &DAT_baada960) {
          *param_3 = (int)param_1;
        }
        else {
          iVar6 = FUN_baabb090(iVar6,param_1[1],-0x455256a0);
          *param_3 = iVar6;
        }
        if (*param_3 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = -0x7fffbffe;
        }
        else {
          FUN_baabb6d0(*param_3);
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = 0;
        }
        goto LAB_baabb5ee;
      }
      iVar10 = 0x10;
      bVar13 = false;
      pcVar11 = param_2;
      pcVar12 = &DAT_baad8090;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pcVar11 == *pcVar12;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if (bVar13) {
        uVar4 = *(uint *)(param_1[1] + 0x20);
        if ((uVar4 & 0x200) == 0) {
          if ((uVar4 & 0x80) == 0) {
            LeaveCriticalSection(DAT_baadab68);
            iVar6 = -0x7fffbffe;
            goto LAB_baabb5ee;
          }
          if ((*(uint *)(iVar6 + 0x14) & 0x40) == 0) {
            LeaveCriticalSection(DAT_baadab68);
            iVar6 = -0x7fffbffe;
            goto LAB_baabb5ee;
          }
        }
        else if ((*(uint *)(iVar6 + 0x14) & 0x80) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = -0x7fffbffe;
          goto LAB_baabb5ee;
        }
        if ((undefined *)*param_1 == &DAT_baada860) {
          *param_3 = (int)param_1;
        }
        else {
          iVar6 = FUN_baabb090(iVar6,param_1[1],-0x455257a0);
          *param_3 = iVar6;
        }
        if (*param_3 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = -0x7fffbffe;
        }
        else {
          FUN_baabb6d0(*param_3);
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = 0;
        }
        goto LAB_baabb5ee;
      }
      iVar10 = 0x10;
      bVar13 = false;
      pcVar11 = param_2;
      pcVar12 = &DAT_baad8140;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pcVar11 == *pcVar12;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if (bVar13) {
        if (*(int *)(*(int *)(iVar2 + 4) + 0x5e8) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = -0x7fffbffe;
        }
        else {
          if ((undefined *)*param_1 == &DAT_baada8e0) {
            *param_3 = (int)param_1;
          }
          else {
            iVar6 = FUN_baabb090(iVar6,param_1[1],-0x45525720);
            *param_3 = iVar6;
          }
          if (*param_3 == 0) {
            LeaveCriticalSection(DAT_baadab68);
            iVar6 = -0x7fffbffe;
          }
          else {
            FUN_baabb6d0(*param_3);
            LeaveCriticalSection(DAT_baadab68);
            iVar6 = 0;
          }
        }
        goto LAB_baabb5ee;
      }
      local_20 = (int *)FUN_baabb610(piVar1,param_2);
      pcVar9 = GetProcAddress_exref;
      if (local_20 == (int *)0x0) {
        if ((*(int *)(iVar2 + 0x38) == 0) && (iVar6 = FUN_baaa7950(iVar3), iVar6 < 0)) {
          LeaveCriticalSection(DAT_baadab68);
          goto LAB_baabb5ee;
        }
        pcVar9 = GetProcAddress_exref;
        pFVar7 = GetProcAddress(*(HMODULE *)(iVar2 + 0x38),s_Direct3DCreateTexture_baad9608);
        if (pFVar7 != (FARPROC)0x0) {
          iVar6 = (*pFVar7)(param_2,param_1,&local_20,param_1);
          if (iVar6 == 0) {
            puVar8 = FUN_baabb650(piVar1,(undefined4 *)param_2,local_20);
            if (puVar8 == (undefined4 *)0x0) {
              (**(code **)(*local_20 + 8))(local_20);
              LeaveCriticalSection(DAT_baadab68);
              iVar6 = -0x7ff8fff2;
              goto LAB_baabb5ee;
            }
          }
          else if (iVar6 != -0x7fffbffe) {
            LeaveCriticalSection(DAT_baadab68);
            goto LAB_baabb5ee;
          }
        }
      }
      if (local_20 == (int *)0x0) {
        pcVar9 = (code *)(*pcVar9)(*(undefined4 *)(iVar2 + 0x38),s_Direct3DCreateDevice_baad95f0);
        if (pcVar9 != (code *)0x0) {
          iVar6 = (*pcVar9)(param_2,*(undefined4 *)(iVar2 + 0x3c),param_1,&local_20,param_1);
          if (iVar6 == 0) {
            puVar8 = FUN_baabb650(piVar1,(undefined4 *)param_2,local_20);
            if (puVar8 == (undefined4 *)0x0) {
              (**(code **)(*local_20 + 8))(local_20);
              LeaveCriticalSection(DAT_baadab68);
              iVar6 = -0x7ff8fff2;
              goto LAB_baabb5ee;
            }
          }
          else if (iVar6 != -0x7fffbffe) {
            LeaveCriticalSection(DAT_baadab68);
            goto LAB_baabb5ee;
          }
        }
        if (local_20 != (int *)0x0) goto LAB_baabb53a;
      }
      else {
LAB_baabb53a:
        iVar6 = (**(code **)*local_20)(local_20,param_2,param_3);
        if (iVar6 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar6 = 0;
          goto LAB_baabb5ee;
        }
      }
      LeaveCriticalSection(DAT_baadab68);
      iVar6 = -0x7fffbffe;
      goto LAB_baabb5ee;
    }
  }
  if ((undefined *)*param_1 == &DAT_baada770) {
    *param_3 = (int)param_1;
  }
  else {
    iVar6 = FUN_baabb090(iVar6,param_1[1],-0x45525890);
    *param_3 = iVar6;
  }
  if (*param_3 == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar6 = -0x7fffbffe;
  }
  else {
    FUN_baabb6d0(*param_3);
    LeaveCriticalSection(DAT_baadab68);
    iVar6 = 0;
  }
LAB_baabb5ee:
  *unaff_FS_OFFSET = local_14;
  return iVar6;
}


