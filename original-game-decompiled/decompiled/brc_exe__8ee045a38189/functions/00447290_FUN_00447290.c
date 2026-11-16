
/* ==== FUN_00447290 @ 00447290 ==== 
 * signature: undefined4 __thiscall FUN_00447290(void * this, char * param_1)
 * body: 00447290-004474b4
 */

undefined4 __thiscall FUN_00447290(void *this,char *param_1)

{
  int *piVar1;
  char **ppcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char **ppcVar8;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  int local_14 [2];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar5 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb86b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCNo_00806ba0,0x290,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_ScriptStarted____s_00806bf0);
  param_1 = pcVar5;
  FUN_00448d50(&DAT_0080a2e8,(int *)&local_3c,&param_1);
  if (local_3c == DAT_0080a2e8) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(local_3c + 0x14);
  }
  if (iVar4 != 0) {
    ExceptionList = local_c;
    return 1;
  }
  param_1 = operator_new(0x70);
  local_4 = 0;
  if (param_1 == (char *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00456940(param_1,pcVar5,(int)this);
  }
  local_4 = 0xffffffff;
  if ((short)piVar1[0xd] == 0) {
    if (piVar1 == (int *)0x0) {
      ExceptionList = local_c;
      return 0;
    }
    (**(code **)(*piVar1 + 4))(1);
    ExceptionList = local_c;
    return 0;
  }
  local_1c = (char *)piVar1[0xb];
  if (local_1c == (char *)0x0) {
    local_1c = &DAT_008098d4;
  }
  local_18 = 0;
  pcVar5 = *(char **)(DAT_0080a2e8 + 4);
  bVar7 = true;
  pcVar6 = DAT_0080a2e8;
  if (pcVar5 != DAT_0080a348) {
    do {
      pcVar6 = pcVar5;
      iVar4 = __strcmpi(local_1c,*(char **)(pcVar6 + 0x10));
      bVar7 = iVar4 < 0;
      if (bVar7) {
        pcVar5 = *(char **)(pcVar6 + 8);
      }
      else {
        pcVar5 = *(char **)(pcVar6 + 0xc);
      }
    } while (pcVar5 != DAT_0080a348);
  }
  if (DAT_0080a2f0 == 0) {
    param_1 = pcVar6;
    if (bVar7) {
      piVar3 = (int *)FUN_004a9df0(&DAT_0080a2e8,&local_28);
      if (param_1 == (char *)*piVar3) {
        ppcVar8 = &local_38;
        local_38 = (char *)0x1;
        ppcVar2 = (char **)FUN_00449480(&DAT_0080a2e8,&local_24,(int)pcVar5,(int)pcVar6,
                                        (int *)&local_1c);
        goto LAB_0044747b;
      }
      FUN_00449e90((int *)&param_1);
    }
    iVar4 = __strcmpi(*(char **)(param_1 + 0x10),local_1c);
    if (iVar4 < 0) {
      ppcVar8 = &local_34;
      local_34 = (char *)0x1;
      ppcVar2 = (char **)FUN_00449480(&DAT_0080a2e8,&local_20,(int)pcVar5,(int)pcVar6,
                                      (int *)&local_1c);
    }
    else {
      ppcVar8 = &local_30;
      local_30 = (char *)0x0;
      ppcVar2 = &param_1;
    }
  }
  else {
    ppcVar8 = &local_3c;
    local_3c = (char *)0x1;
    ppcVar2 = (char **)FUN_00449480(&DAT_0080a2e8,&local_2c,(int)pcVar5,(int)pcVar6,(int *)&local_1c
                                   );
  }
LAB_0044747b:
  FUN_00463b80(local_14,ppcVar2,ppcVar8);
  *(int **)(local_14[0] + 0x14) = piVar1;
  ExceptionList = local_c;
  return 1;
}


