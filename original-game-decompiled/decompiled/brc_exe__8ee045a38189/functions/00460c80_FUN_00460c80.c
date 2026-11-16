
/* ==== FUN_00460c80 @ 00460c80 ==== 
 * signature: undefined __thiscall FUN_00460c80(void * this, int * param_1)
 * body: 00460c80-00460eda
 */

void __thiscall FUN_00460c80(void *this,int *param_1)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  int iVar9;
  char *pcVar10;
  uint unaff_retaddr;
  char *in_stack_ffffffa0;
  short sVar11;
  char *in_stack_ffffffa8;
  short in_stack_ffffffac;
  undefined4 uVar12;
  int *local_3c;
  undefined1 *local_38;
  char *local_34;
  uint local_30;
  char *local_2c;
  short local_28 [2];
  undefined4 local_24;
  LPVOID local_20 [2];
  LPVOID local_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  pcStack_8 = FUN_007ec930;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_3c = this;
  if (param_1 == this) {
    uVar12 = 0xb3;
    local_38 = &stack0xffffffa8;
    ExceptionList = &pvStack_c;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Stre_008078ac);
    in_stack_ffffffa0 = (char *)0x6;
    puVar4 = FUN_00449b80(local_20,6,0,in_stack_ffffffa8,in_stack_ffffffac,uVar12);
    local_34 = (char *)*puVar4;
    local_4 = (int *)0x0;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28[0] = 0;
    sVar11 = *(short *)(puVar4 + 3);
    FUN_0045f020(&local_2c,sVar11 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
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
    pcVar10 = local_2c;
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
    local_24 = puVar4[4];
    local_28[0] = sVar11;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = (int *)0xffffffff;
    FUN_007dd9e0(local_18);
  }
  iVar9 = *local_3c;
  local_38 = (undefined1 *)iVar9;
  (**(code **)(iVar9 + 0x1c))();
  if (unaff_retaddr != 0) {
    sVar11 = 0xd89;
    pvVar6 = operator_new(0x800);
    if (pvVar6 == (void *)0x0) {
      uVar12 = 0xbb;
      FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_Stre_008078ac);
      puVar4 = FUN_00449b80(local_28,1,0,in_stack_ffffffa0,sVar11,uVar12);
      local_3c = (int *)*puVar4;
      local_38 = (undefined1 *)puVar4[1];
      local_34 = (char *)0x0;
      local_30 = local_30 & 0xffff0000;
      sVar11 = *(short *)(puVar4 + 3);
      pvStack_c = (void *)0x1;
      FUN_0045f020(&local_34,sVar11 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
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
      pcVar10 = local_34;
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
      local_30 = CONCAT22(local_30._2_2_,sVar11);
      local_2c = (char *)puVar4[4];
      __CxxThrowException_8(&local_3c,&DAT_007f98e8);
      pvStack_c = (void *)0xffffffff;
      FUN_007dd9e0(local_20[0]);
      iVar9 = unaff_EBX;
    }
    uVar7 = 0;
    uVar8 = unaff_retaddr >> 0xb;
    if (uVar8 != 0) {
      pcVar2 = *(code **)(iVar9 + 8);
      uVar7 = uVar8 << 0xb;
      pcVar3 = *(code **)(*local_4 + 4);
      do {
        (*pcVar3)();
        (*pcVar2)(pvVar6);
        uVar8 = uVar8 - 1;
        iVar9 = unaff_EBX;
      } while (uVar8 != 0);
    }
    if (unaff_retaddr != uVar7) {
      (**(code **)(*local_4 + 4))();
      (**(code **)(iVar9 + 8))(pvVar6);
    }
    FUN_007dd9e0(pvVar6);
  }
  ExceptionList = pvStack_14;
  return;
}


