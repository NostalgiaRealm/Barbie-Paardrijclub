
/* ==== FUN_00460a00 @ 00460a00 ==== 
 * signature: undefined __thiscall FUN_00460a00(void * this, int * param_1, undefined4 param_2, int * param_3)
 * body: 00460a00-00460c76
 */

void __thiscall FUN_00460a00(void *this,int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  void *pvVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_EBP;
  char *pcVar11;
  char *in_stack_ffffffa0;
  short sVar12;
  char *in_stack_ffffffa8;
  short in_stack_ffffffac;
  undefined4 uVar13;
  int local_3c;
  undefined1 *local_38;
  char *local_34;
  uint local_30;
  char *local_2c;
  undefined2 local_28 [2];
  undefined4 local_24;
  LPVOID local_20 [2];
  LPVOID local_18;
  void *pvStack_14;
  code *pcStack_c;
  code *pcStack_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_007ec910;
  pcStack_c = ExceptionList;
  ExceptionList = &pcStack_c;
  if (param_3 == this) {
    uVar13 = 0x8f;
    local_38 = &stack0xffffffa8;
    ExceptionList = &pcStack_c;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Stre_008078ac);
    in_stack_ffffffa0 = (char *)0x6;
    puVar4 = FUN_00449b80(local_20,6,0,in_stack_ffffffa8,in_stack_ffffffac,uVar13);
    local_34 = (char *)*puVar4;
    local_4 = (undefined1 *)0x0;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28[0] = 0;
    local_3c = CONCAT22((short)((uint)local_34 >> 0x10),*(short *)(puVar4 + 3));
    FUN_0045f020(&local_2c,*(short *)(puVar4 + 3) + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = local_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_28[0] = (undefined2)local_3c;
    local_24 = puVar4[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = (undefined1 *)0xffffffff;
    FUN_007dd9e0(local_18);
  }
  iVar2 = *(int *)this;
  local_3c = iVar2;
  (**(code **)(iVar2 + 0x1c))();
  uVar8 = (**(code **)(iVar2 + 0x14))();
  if (uVar8 != 0) {
    sVar12 = 0xb18;
    pvVar6 = operator_new(0x800);
    if (pvVar6 == (void *)0x0) {
      uVar13 = 0x97;
      local_4 = &stack0xffffffa0;
      FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_Stre_008078ac);
      piVar7 = FUN_00449b80(local_28,1,0,in_stack_ffffffa0,sVar12,uVar13);
      local_3c = *piVar7;
      local_38 = (undefined1 *)piVar7[1];
      local_34 = (char *)0x0;
      local_30 = local_30 & 0xffff0000;
      local_4 = (undefined1 *)CONCAT22((short)((uint)local_3c >> 0x10),(short)piVar7[3]);
      pcStack_c = (code *)0x1;
      FUN_0045f020(&local_34,(short)piVar7[3] + 1);
      pcVar5 = (char *)piVar7[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar11 = pcVar5;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar5 = pcVar11 + -uVar9;
      pcVar11 = local_34;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      local_30 = CONCAT22(local_30._2_2_,local_4._0_2_);
      local_2c = (char *)piVar7[4];
      __CxxThrowException_8(&local_3c,&DAT_007f98e8);
      pcStack_c = (code *)0xffffffff;
      FUN_007dd9e0(local_20[0]);
      param_3 = param_1;
    }
    uVar10 = 0;
    uVar9 = uVar8 >> 0xb;
    if (uVar9 != 0) {
      pcVar3 = *(code **)(unaff_EBP + 4);
      local_4 = *(undefined1 **)(*param_3 + 8);
      uVar10 = uVar9 << 0xb;
      do {
        (*pcVar3)();
        (*pcStack_c)(pvVar6);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if (uVar8 != uVar10) {
      (**(code **)(unaff_EBP + 4))();
      (**(code **)(*param_3 + 8))(pvVar6);
    }
    FUN_007dd9e0(pvVar6);
  }
  ExceptionList = pvStack_14;
  return;
}


