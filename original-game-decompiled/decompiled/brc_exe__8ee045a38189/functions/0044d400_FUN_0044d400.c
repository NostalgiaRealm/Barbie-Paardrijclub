
/* ==== FUN_0044d400 @ 0044d400 ==== 
 * signature: int * __stdcall FUN_0044d400(int * param_1, char * param_2, int param_3, int param_4)
 * body: 0044d400-0044d6fb
 */

int * FUN_0044d400(int *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  char local_6c [9];
  undefined1 local_63;
  undefined1 local_4d;
  undefined4 local_34 [4];
  char *local_24;
  short local_20;
  void *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  piVar5 = param_1;
  local_8 = 0xffffffff;
  pcStack_c = FUN_007ebc6b;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff88;
  uVar7 = 0xffffffff;
  piVar11 = param_1;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    iVar8 = *piVar11;
    piVar11 = (int *)((int)piVar11 + 1);
  } while ((char)iVar8 != '\0');
  iVar8 = ~uVar7 - 1;
  local_24 = (char *)0x0;
  local_20 = 0;
  ExceptionList = &local_10;
  local_18 = iVar8;
  FUN_0045f020(&local_24,(short)~uVar7);
  pcVar4 = param_2;
  uVar7 = 0xffffffff;
  do {
    piVar11 = piVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    piVar11 = (int *)((int)piVar5 + 1);
    iVar6 = *piVar5;
    piVar5 = piVar11;
  } while ((char)iVar6 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = (char *)((int)piVar11 - uVar7);
  pcVar12 = local_24;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_20 = (short)iVar8;
  iVar8 = -1;
  local_8 = 0;
  pcVar10 = param_2;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar8 - 1) + (short)local_18;
  FUN_0045f020(&local_24,sVar2 + 1);
  pvVar3 = local_1c;
  uVar7 = 0xffffffff;
  do {
    pcVar10 = pcVar4;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar8 = -1;
  pcVar4 = local_24;
  do {
    pcVar12 = pcVar4;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar12;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar7;
  pcVar10 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar4 = local_24;
  if (local_24 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  local_20 = sVar2;
  param_1 = (int *)FUN_0044d290(local_1c,pcVar4);
  if (param_1 == (int *)0x0) {
    local_8._0_1_ = 1;
    local_1c = operator_new(0x18);
    local_8._0_1_ = 2;
    if (local_1c == (void *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      pcVar4 = local_24;
      if (local_24 == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      param_1 = (int *)FUN_0044cd20(local_1c,pcVar4,param_2,param_4);
    }
    local_8._0_1_ = 1;
    *param_1 = *param_1 + 1;
    if (param_4 == 0) {
      if (param_3 == 0) {
        iVar8 = *(int *)((int)pvVar3 + 0xd4);
        if (DAT_0080a380 == (int *)0x0) {
          if (DAT_0080a37c == DAT_0080a378) {
            FUN_00450130();
          }
          piVar5 = DAT_0080a37c;
          DAT_0080a37c = DAT_0080a37c + 3;
        }
        else {
          piVar5 = DAT_0080a380;
          DAT_0080a380 = (int *)*DAT_0080a380;
        }
        FUN_0045c3d0(piVar5 + 2,&param_1);
        *piVar5 = iVar8;
        piVar5[1] = *(int *)(iVar8 + 4);
        **(undefined4 **)(iVar8 + 4) = piVar5;
        *(int **)(iVar8 + 4) = piVar5;
        *(int *)((int)pvVar3 + 0xd8) = *(int *)((int)pvVar3 + 0xd8) + 1;
      }
      else {
        iVar8 = **(int **)((int)pvVar3 + 0xd4);
        piVar5 = FUN_00450180();
        if (piVar5 + 2 != (int *)0x0) {
          piVar5[2] = (int)param_1;
        }
        *piVar5 = iVar8;
        piVar5[1] = *(int *)(iVar8 + 4);
        **(undefined4 **)(iVar8 + 4) = piVar5;
        *(int **)(iVar8 + 4) = piVar5;
        *(int *)((int)pvVar3 + 0xd8) = *(int *)((int)pvVar3 + 0xd8) + 1;
      }
    }
    else {
      uVar7 = (**(code **)(*(int *)param_1[1] + 0x14))();
      FUN_0045f1b0(local_34);
      local_8 = CONCAT31(local_8._1_3_,3);
      (**(code **)(*(int *)param_1[1] + 0x20))(local_34);
      do {
        while( true ) {
          uVar9 = (**(code **)(*(int *)param_1[1] + 0x10))();
          if (uVar7 <= uVar9) goto LAB_0044d6eb;
          (**(code **)(*(int *)param_1[1] + 4))(local_6c,0xc);
          local_63 = 0;
          iVar8 = FUN_007de555(local_6c,(byte *)local_6c);
          (**(code **)(*(int *)param_1[1] + 4))(local_6c,0x22);
          local_4d = 0;
          for (iVar6 = 0x1e; local_6c[iVar6] == ' '; iVar6 = iVar6 + -1) {
            local_6c[iVar6] = '\0';
          }
          iVar6 = FUN_00446bf0(local_6c);
          if (iVar6 == 0) break;
          (**(code **)(*(int *)param_1[1] + 0xc))(iVar8 + 0x34 + uVar9,0);
        }
        piVar5 = FUN_004468b0(local_6c,(char *)0x0,(undefined1 *)param_1[3],param_1[1]);
      } while (piVar5 != (int *)0x0);
LAB_0044d6eb:
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_0045f460(local_34);
    }
  }
  else {
    *param_1 = *param_1 + 1;
  }
  piVar5 = param_1;
  local_8 = 0xffffffff;
  FUN_007dd9e0(local_24);
  ExceptionList = local_10;
  return piVar5;
}


