
/* ==== FUN_0044c060 @ 0044c060 ==== 
 * signature: int * __thiscall FUN_0044c060(void * this, char * param_1, short param_2, short param_3)
 * body: 0044c060-0044c29b
 */

int * __thiscall FUN_0044c060(void *this,char *param_1,short param_2,short param_3)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_EBP;
  char *pcVar10;
  char *pcVar11;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebbc6;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0xd0) == 0) {
    return (int *)0x0;
  }
  ExceptionList = &local_c;
  local_10 = this;
  piVar3 = (int *)FUN_0044c740(this,param_1);
  if (piVar3 != (int *)0x0) {
    if (param_2 == 0) {
      ExceptionList = local_c;
      return piVar3;
    }
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    ExceptionList = local_c;
    return piVar3;
  }
  if (param_3 == 0) {
    puVar4 = operator_new(0x30);
    local_4 = 1;
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = (int *)FUN_0044f140(puVar4);
      goto LAB_0044c104;
    }
  }
  else {
    puVar4 = operator_new(0x38);
    local_4 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = FUN_0044f620(puVar4);
      goto LAB_0044c104;
    }
  }
  piVar3 = (int *)0x0;
LAB_0044c104:
  iVar7 = -1;
  pcVar10 = param_1;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  param_3 = ~(ushort)iVar7 - 1;
  local_4 = 0xffffffff;
  FUN_0045f020(piVar3 + 3,~(ushort)iVar7);
  pvVar2 = local_10;
  uVar8 = 0xffffffff;
  pcVar10 = param_1;
  do {
    pcVar11 = pcVar10;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar10 = pcVar11 + -uVar8;
  pcVar11 = (char *)piVar3[3];
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  *(short *)(piVar3 + 4) = param_3;
  if (param_2 != 0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
  }
  pvVar5 = FUN_0044da00(local_10,0x57415645,param_1,&local_14);
  if (pvVar5 == (void *)0x0) {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x37f,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Can_t_find_sound__s__00806ea4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)(1);
      ExceptionList = local_c;
      return (int *)0x0;
    }
  }
  else {
    (**(code **)(*(int *)((int)pvVar5 + 0x10) + 0x1c))(0x57415645,local_14);
    puVar4 = (undefined4 *)*piVar3;
    iVar7 = (*(code *)puVar4[10])(pvVar2,pvVar5,unaff_EBP);
    if (iVar7 != 0) {
      iVar7 = *(int *)((int)pvVar2 + 0x48);
      if (DAT_0080a390 == (int *)0x0) {
        piVar6 = DAT_0080a38c;
        if (DAT_0080a38c == DAT_0080a388) {
          FUN_0044fd80();
          piVar6 = DAT_0080a38c;
        }
        DAT_0080a38c = piVar6 + 3;
      }
      else {
        piVar6 = DAT_0080a390;
        DAT_0080a390 = (int *)*DAT_0080a390;
      }
      if (piVar6 + 2 != (int *)0x0) {
        piVar6[2] = (int)piVar3;
      }
      *piVar6 = iVar7;
      piVar6[1] = *(int *)(iVar7 + 4);
      **(undefined4 **)(iVar7 + 4) = piVar6;
      *(int **)(iVar7 + 4) = piVar6;
      *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
      iVar7 = *(int *)((int)pvVar2 + 0x48);
      piVar3[5] = iVar7;
      piVar3[5] = *(int *)(iVar7 + 4);
      ExceptionList = local_c;
      return piVar3;
    }
    _AIL_last_error_0();
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x386,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Load_error_for_sound__s__reason__00806e7c);
    if (piVar3 != (int *)0x0) {
      (*(code *)*puVar4)(1);
    }
  }
  ExceptionList = local_c;
  return (int *)0x0;
}


