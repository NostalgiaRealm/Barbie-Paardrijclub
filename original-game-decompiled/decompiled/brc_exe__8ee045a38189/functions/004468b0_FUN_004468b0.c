
/* ==== FUN_004468b0 @ 004468b0 ==== 
 * signature: int * __cdecl FUN_004468b0(char * param_1, char * param_2, undefined1 * param_3, undefined4 param_4)
 * body: 004468b0-00446b83;00446bd2-00446be4
 */

int * __cdecl FUN_004468b0(char *param_1,char *param_2,undefined1 *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *local_28;
  void *local_24;
  int local_20;
  int *local_1c;
  DWORD local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007eb84b;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb8;
  ExceptionList = &local_10;
  local_18 = GetTickCount();
  piVar9 = (int *)0x0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  piVar4 = (int *)FUN_00446bf0(param_1);
  local_1c = piVar4;
  if ((piVar4 != (int *)0x0) && (param_2 == (char *)0x0)) {
    if ((piVar4[0xf] == 0) && (iVar6 = *(int *)((int)DAT_0080a36c + 0xec), iVar6 != 0)) {
      iVar2 = *piVar4;
      (**(code **)(iVar2 + 0x94))(iVar6);
      (**(code **)(iVar2 + 0x58))(iVar6);
      (**(code **)(iVar2 + 4))(0,0,piVar4[3]);
      (**(code **)(piVar4[0x31] + 4))(0,1);
      if (DAT_0080a2d4 != 0) {
        GetTickCount();
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCNo_00806ba0,0x178,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_Anim___s__created_in__ld_millise_00806bc8);
      }
    }
    ExceptionList = local_10;
    return piVar4;
  }
  local_8 = 0;
  local_24 = operator_new(0x150);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_24 != (void *)0x0) {
    piVar9 = FUN_00451300(local_24,DAT_0080a36c,param_1,0,param_3,param_4);
  }
  local_8 = 0xffffffff;
  if ((param_3 == (undefined1 *)0x0) && (iVar6 = *(int *)((int)DAT_0080a36c + 0xec), iVar6 != 0)) {
    iVar2 = *piVar9;
    (**(code **)(iVar2 + 0x94))(iVar6);
    (**(code **)(iVar2 + 0x58))(iVar6);
    (**(code **)(iVar2 + 4))(0,0,piVar9[3]);
    (**(code **)(piVar9[0x31] + 4))(0,1);
  }
  if (param_2 != (char *)0x0) {
    iVar6 = -1;
    pcVar5 = param_2;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~(ushort)iVar6;
    param_3._0_2_ = uVar3 - 1;
    local_28 = (char *)0x0;
    local_24 = (void *)((uint)local_24 & 0xffff0000);
    FUN_0045f020(&local_28,uVar3);
    uVar7 = 0xffffffff;
    do {
      pcVar5 = param_2;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar5 = pcVar5 + -uVar7;
    pcVar10 = local_28;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_24 = (void *)CONCAT22(local_24._2_2_,(short)param_3);
    local_8 = 4;
    FUN_0045f020(piVar9 + 0x40,uVar3);
    pcVar5 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    local_8 = 0xffffffff;
    do {
      pcVar10 = pcVar5;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar5 = pcVar10 + -uVar7;
    pcVar10 = (char *)piVar9[0x40];
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar10 = pcVar10 + 1;
    }
    *(short *)(piVar9 + 0x41) = (short)param_3;
    FUN_007dd9e0(local_28);
  }
  local_28 = (char *)piVar9[0x40];
  if (local_28 == (char *)0x0) {
    local_28 = &DAT_008098d4;
  }
  local_24 = (void *)0x0;
  FUN_00448de0(&DAT_0080a2d8,&local_20,(int *)&local_28);
  *(int **)(local_20 + 0x14) = piVar9;
  if (DAT_0080a2d4 != 0) {
    GetTickCount();
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCNo_00806ba0,0x19a,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Anim___s__created_in__ld_millise_00806bc8);
  }
  ExceptionList = local_10;
  return piVar9;
}


