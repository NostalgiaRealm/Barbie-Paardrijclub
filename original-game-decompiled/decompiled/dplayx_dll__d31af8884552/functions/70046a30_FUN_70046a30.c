
/* ==== FUN_70046a30 @ 70046a30 ==== 
 * signature: uint __stdcall FUN_70046a30(int param_1, int * param_2, uint param_3, int * param_4, int * param_5)
 * body: 70046a30-70046e57
 */

uint FUN_70046a30(int param_1,int *param_2,uint param_3,int *param_4,int *param_5)

{
  char cVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_ec [20];
  int local_9c [6];
  int local_84 [24];
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700660d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff08;
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  uVar2 = FUN_70045cf0(param_2);
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_70046e79;
  }
  if (param_4 != (int *)0x0) {
    if (((param_3 & 2) != 0) && ((*(byte *)((int)param_2 + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
      goto LAB_70046e79;
    }
    if ((param_3 & 1) != 0) {
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
      goto LAB_70046e79;
    }
    if (param_4 != (int *)0x0) {
      BVar3 = IsBadReadPtr(param_4,0x18);
      if ((BVar3 == 0) && (*param_4 == 0x18)) {
        if (param_4[1] != 0) {
          LeaveCriticalSection(DAT_70067d18);
          uVar2 = 0x88770078;
          goto LAB_70046e79;
        }
        if ((char *)param_4[2] != (char *)0x0) {
          uVar2 = 0xffffffff;
          pcVar5 = (char *)param_4[2];
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          BVar3 = IsBadReadPtr((void *)param_4[2],~uVar2);
          if (BVar3 != 0) {
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = 0x80070057;
            goto LAB_70046e79;
          }
        }
        if ((char *)param_4[3] != (char *)0x0) {
          uVar2 = 0xffffffff;
          pcVar5 = (char *)param_4[3];
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          BVar3 = IsBadReadPtr((void *)param_4[3],~uVar2);
          if (BVar3 != 0) {
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = 0x80070057;
            goto LAB_70046e79;
          }
        }
        goto LAB_70046bd8;
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    goto LAB_70046e79;
  }
LAB_70046bd8:
  if (param_5 != (int *)0x0) {
    if (((param_3 & 2) != 0) && ((*(byte *)((int)param_2 + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
      goto LAB_70046e79;
    }
    if (param_5 != (int *)0x0) {
      BVar3 = IsBadReadPtr(param_5,0x14);
      if ((BVar3 == 0) && (*param_5 == 0x14)) {
        if (param_5[1] != 0) {
          LeaveCriticalSection(DAT_70067d18);
          uVar2 = 0x88770078;
          goto LAB_70046e79;
        }
        if ((char *)param_5[2] != (char *)0x0) {
          uVar2 = 0xffffffff;
          pcVar5 = (char *)param_5[2];
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          BVar3 = IsBadReadPtr((void *)param_5[2],~uVar2);
          if (BVar3 != 0) {
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = 0x80070057;
            goto LAB_70046e79;
          }
        }
        if ((char *)param_5[3] != (char *)0x0) {
          uVar2 = 0xffffffff;
          pcVar5 = (char *)param_5[3];
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          BVar3 = IsBadReadPtr((void *)param_5[3],~uVar2);
          if (BVar3 != 0) {
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = 0x80070057;
            goto LAB_70046e79;
          }
        }
        if ((char *)param_5[4] != (char *)0x0) {
          uVar2 = 0xffffffff;
          pcVar5 = (char *)param_5[4];
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          BVar3 = IsBadReadPtr((void *)param_5[4],~uVar2);
          if (BVar3 != 0) {
            LeaveCriticalSection(DAT_70067d18);
            uVar2 = 0x80070057;
            goto LAB_70046e79;
          }
        }
        goto LAB_70046d2b;
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    goto LAB_70046e79;
  }
LAB_70046d2b:
  local_8 = 0xffffffff;
  puVar6 = local_ec;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_84[0] = 0;
  local_84[1] = 0;
  local_84[2] = 0;
  local_84[3] = 0;
  local_84[4] = 0;
  piVar7 = local_9c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  uVar2 = FUN_70045990(local_ec,param_2);
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_70046e79;
  }
  if (param_5 == (int *)0x0) {
LAB_70046dbe:
    if (param_4 != (int *)0x0) {
      uVar2 = FUN_700469d0(local_9c,param_4);
      if ((int)uVar2 < 0) goto LAB_70046e18;
      local_20 = local_9c;
    }
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = FUN_7004e5c0(param_1,(int)local_ec,param_3,local_20,local_24);
    EnterCriticalSection(DAT_70067d18);
  }
  else {
    uVar2 = FUN_700468e0(local_84,param_5);
    if (-1 < (int)uVar2) {
      local_24 = local_84;
      goto LAB_70046dbe;
    }
  }
LAB_70046e18:
  FUN_70045920((int)local_ec,0);
  FUN_70046840((int)local_84,0);
  FUN_70046960((int)local_9c,0);
  LeaveCriticalSection(DAT_70067d18);
LAB_70046e79:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


