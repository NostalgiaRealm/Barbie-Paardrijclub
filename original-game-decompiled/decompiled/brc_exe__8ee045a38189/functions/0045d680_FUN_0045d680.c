
/* ==== FUN_0045d680 @ 0045d680 ==== 
 * signature: int * __stdcall FUN_0045d680(undefined4 param_1, undefined4 param_2)
 * body: 0045d680-0045d924
 */

int * FUN_0045d680(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *in_stack_ffffffac;
  undefined4 uVar11;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec566;
  pvStack_c = ExceptionList;
  if (DAT_0080a4a4 == (int *)0x0) {
    sVar2 = -0x294d;
    ExceptionList = &pvStack_c;
    pvVar4 = operator_new(0x58);
    local_4 = 0;
    if (pvVar4 == (void *)0x0) {
      DAT_0080a4a4 = (int *)0x0;
    }
    else {
      sVar2 = -0x2935;
      DAT_0080a4a4 = FUN_00471300(pvVar4,1);
    }
    local_4 = 0xffffffff;
    if (DAT_0080a4a4 == (int *)0x0) {
      uVar11 = 0x16f;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Anim_0080777c);
      puVar5 = FUN_00449b80(local_20,1,0,in_stack_ffffffac,sVar2,uVar11);
      local_34 = *puVar5;
      local_4 = 1;
      local_30 = puVar5[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar2 = *(short *)(puVar5 + 3);
      FUN_0045f020(&local_2c,sVar2 + 1);
      pcVar6 = (char *)puVar5[2];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar10 + -uVar7;
      pcVar10 = local_2c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_24 = puVar5[4];
      local_28 = sVar2;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
    iVar9 = *DAT_0080a4a4;
  }
  else {
    ExceptionList = &pvStack_c;
    sVar2 = (**(code **)(*DAT_0080a4a4 + 0x28))();
    sVar3 = (**(code **)(*DAT_0080a4a4 + 0x2c))();
    if (((short)param_1 <= sVar2) && ((short)param_2 <= sVar3)) {
      ExceptionList = pvStack_c;
      return DAT_0080a4a4;
    }
    (**(code **)(*DAT_0080a4a4 + 0x44))();
    if (DAT_0080a4a4 != (int *)0x0) {
      (**(code **)(*DAT_0080a4a4 + 4))();
    }
    sVar2 = -0x2804;
    pvVar4 = operator_new(0x58);
    local_4 = 2;
    if (pvVar4 == (void *)0x0) {
      DAT_0080a4a4 = (int *)0x0;
    }
    else {
      sVar2 = -0x27e8;
      DAT_0080a4a4 = FUN_00471300(pvVar4,1);
    }
    local_4 = 0xffffffff;
    if (DAT_0080a4a4 == (int *)0x0) {
      uVar11 = 0x180;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Anim_0080777c);
      puVar5 = FUN_00449b80(local_20,1,0,in_stack_ffffffac,sVar2,uVar11);
      local_34 = *puVar5;
      local_4 = 3;
      local_30 = puVar5[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar2 = *(short *)(puVar5 + 3);
      FUN_0045f020(&local_2c,sVar2 + 1);
      pcVar6 = (char *)puVar5[2];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar10 + -uVar7;
      pcVar10 = local_2c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_24 = puVar5[4];
      local_28 = sVar2;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
    iVar9 = *DAT_0080a4a4;
  }
  (**(code **)(iVar9 + 0xc))(param_1,param_2);
  (**(code **)(*DAT_0080a4a4 + 0x40))();
  ExceptionList = pvStack_c;
  return DAT_0080a4a4;
}


