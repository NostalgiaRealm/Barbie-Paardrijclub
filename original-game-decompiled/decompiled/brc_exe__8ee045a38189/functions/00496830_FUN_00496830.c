
/* ==== FUN_00496830 @ 00496830 ==== 
 * signature: undefined4 * __thiscall FUN_00496830(void * this, int param_1)
 * body: 00496830-00496b1e
 */

undefined4 * __thiscall FUN_00496830(void *this,int param_1)

{
  char cVar1;
  undefined1 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  short sVar9;
  undefined4 *unaff_EBX;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *in_stack_ffffffa0;
  char *in_stack_ffffffa4;
  undefined4 uVar13;
  undefined4 uStack_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  LPVOID pvStack_1c;
  LPVOID local_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee2bd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != 0) {
    ExceptionList = &pvStack_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f6080;
    FUN_00477c80((undefined4 *)((int)this + 0x44));
    local_4 = 0;
  }
  FUN_00496c50(this,0);
  *(undefined ***)this = &PTR_FUN_007f5fc0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f5fb0;
  iVar10 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar10 + 0xc) = iVar10 + -0x34;
  if (DAT_00829418 == (int *)0x0) {
    sVar9 = 0x68c3;
    pvVar3 = operator_new(0x946c);
    local_4._0_1_ = 2;
    if (pvVar3 == (void *)0x0) {
      DAT_00829418 = (int *)0x0;
    }
    else {
      sVar9 = 0x68dc;
      DAT_00829418 = FUN_004764a0(pvVar3,(int *)0x1);
    }
    local_4._0_1_ = 1;
    uVar2 = (undefined1)local_4;
    local_4._0_1_ = 1;
    if (DAT_00829418 == (int *)0x0) {
      uVar13 = 0x29;
      FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_Grap_0080827c);
      in_stack_ffffffa0 = (char *)0x0;
      puVar4 = FUN_00449b80(local_20,1,0,in_stack_ffffffa4,sVar9,uVar13);
      local_34 = *puVar4;
      local_4._0_1_ = 3;
      local_30 = (char *)puVar4[1];
      local_2c = (char *)0x0;
      local_28._0_2_ = 0;
      sVar9 = *(short *)(puVar4 + 3);
      FUN_0045f020(&local_2c,sVar9 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar12 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar12 + -uVar6;
      pcVar12 = local_2c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      }
      local_28 = CONCAT22(local_28._2_2_,sVar9);
      local_24 = puVar4[4];
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4._0_1_ = 1;
      FUN_007dd9e0(local_18);
      uVar2 = (undefined1)local_4;
    }
    local_4._0_1_ = uVar2;
    (**(code **)(*DAT_00829418 + 0x20))();
    sVar9 = 0x69b7;
    pvVar3 = operator_new(0x60);
    if (pvVar3 == (void *)0x0) {
      if (DAT_00829418 != (int *)0x0) {
        sVar9 = 0x69da;
        (**(code **)DAT_00829418[9])();
      }
      uVar13 = 0x33;
      DAT_00829418 = (int *)0x0;
      FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_Grap_0080827c);
      puVar4 = FUN_00449b80(&local_24,1,0,in_stack_ffffffa0,sVar9,uVar13);
      uStack_38 = *puVar4;
      pcStack_8._0_1_ = 4;
      local_34 = puVar4[1];
      local_30 = (char *)0x0;
      local_2c = (char *)((uint)local_2c & 0xffff0000);
      sVar9 = *(short *)(puVar4 + 3);
      FUN_0045f020(&local_30,sVar9 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar12 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar12 + -uVar6;
      pcVar12 = local_30;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      }
      local_2c = (char *)CONCAT22(local_2c._2_2_,sVar9);
      local_28 = puVar4[4];
      __CxxThrowException_8(&uStack_38,&DAT_007f98e8);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      FUN_007dd9e0(pvStack_1c);
      this = unaff_EBX;
    }
    psVar8 = (short *)((int)pvVar3 + 4);
    iVar10 = 0;
    do {
      iVar11 = iVar10 + 0xffff;
      sVar9 = ((short)(iVar10 / 0xf) + (short)(iVar10 >> 0x1f)) -
              (short)((longlong)iVar10 * 0x88888889 >> 0x3f);
      psVar8[-2] = sVar9;
      psVar8[-1] = sVar9;
      *psVar8 = sVar9;
      psVar8 = psVar8 + 3;
      iVar10 = iVar11;
    } while (iVar11 < 0xffff0);
    *(undefined2 *)(DAT_00829418 + 0x2511) = 1;
    *(undefined2 *)(DAT_00829418 + 0x2512) = 1;
    (**(code **)(*DAT_00829418 + 0x10))();
    FUN_007dd9e0(pvVar3);
  }
  FUN_0046f160(this,(int)DAT_00829418);
  ExceptionList = pvStack_c;
  return this;
}


