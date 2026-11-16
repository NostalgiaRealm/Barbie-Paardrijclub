
/* ==== FUN_00497bf0 @ 00497bf0 ==== 
 * signature: undefined __thiscall FUN_00497bf0(void * this, uint param_1, uint param_2, int * param_3, int * param_4, short param_5)
 * body: 00497bf0-00498076
 */

void __thiscall
FUN_00497bf0(void *this,uint param_1,uint param_2,int *param_3,int *param_4,short param_5)

{
  char cVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  char *pcVar9;
  char *in_stack_fffffefc;
  char *pcVar10;
  short in_stack_ffffff00;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined1 *local_e8;
  undefined4 uStack_e4;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  char *pcStack_d4;
  undefined2 uStack_d0;
  undefined4 uStack_cc;
  ushort uStack_c8;
  byte abStack_c6 [6];
  int iStack_c0;
  undefined1 auStack_bc [8];
  LPVOID pvStack_b4;
  int iStack_ac;
  undefined **appuStack_a8 [3];
  undefined *apuStack_9c [13];
  undefined1 auStack_68 [20];
  undefined4 uStack_54;
  undefined4 auStack_50 [17];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee3f1;
  pvStack_c = ExceptionList;
  local_e0 = *(int *)this;
  local_e8 = (undefined1 *)0x0;
  ExceptionList = &pvStack_c;
  (**(code **)(local_e0 + 0x10))();
  if (param_5 == 0) {
    piVar4 = FUN_0046c780();
    param_5 = (**(code **)(*piVar4 + 0x2c))();
  }
  if (((param_5 != 8) && (param_5 != 0x10)) && (param_5 != 0x20)) {
    uVar12 = 0x84;
    local_e8 = &stack0xfffffefc;
    FUN_004132a0(&stack0xfffffefc,s_C__projects_omt_OMT_Classes_Grap_008082c0);
    puVar5 = FUN_00449b80(auStack_bc,4,0,in_stack_fffffefc,in_stack_ffffff00,uVar12);
    uStack_dc = *puVar5;
    uStack_d8 = puVar5[1];
    uStack_4 = 0;
    pcStack_d4 = (char *)0x0;
    uStack_d0 = 0;
    FUN_00401ff0(&pcStack_d4,puVar5 + 2);
    uStack_cc = puVar5[4];
    __CxxThrowException_8(&uStack_dc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_b4);
  }
  iVar6 = FUN_00498080(param_1,abStack_c6);
  *(short *)((int)this + 0x44) = (short)iVar6;
  pcVar10 = (char *)0x497d05;
  iVar6 = FUN_00498080(param_2,(byte *)&uStack_c8);
  *(short *)((int)this + 0x46) = (short)iVar6;
  *(short *)((int)this + 0x40) = param_5;
  FUN_0046f480(this,param_5);
  *(int *)((int)this + 0x48) =
       (int)*(short *)((int)this + 0x44) <<
       ((byte)(CONCAT22(extraout_var,*(undefined2 *)((int)this + 0x40)) >> 4) & 0x1f);
  sVar3 = 0x7d2f;
  local_e8 = operator_new(0x10);
  uStack_4 = 1;
  if (local_e8 == (undefined1 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    sVar3 = 0x7d55;
    puVar5 = FUN_00494b70(local_e8,(int)*(short *)((int)this + 0x46) * *(int *)((int)this + 0x48));
  }
  uStack_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x3c) = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    uVar12 = 0x8e;
    local_e8 = &stack0xfffffefc;
    FUN_004132a0(&stack0xfffffefc,s_C__projects_omt_OMT_Classes_Grap_008082c0);
    puVar5 = FUN_00449b80(auStack_bc,1,0,pcVar10,sVar3,uVar12);
    uStack_dc = *puVar5;
    uStack_d8 = puVar5[1];
    pcStack_d4 = (char *)0x0;
    uStack_d0 = 0;
    uStack_e4 = CONCAT22((short)((uint)uStack_d8 >> 0x10),*(short *)(puVar5 + 3));
    uStack_4 = 2;
    FUN_0045f020(&pcStack_d4,*(short *)(puVar5 + 3) + 1);
    pcVar10 = (char *)puVar5[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar10;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar10 = pcVar9 + -uVar7;
    pcVar9 = pcStack_d4;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uStack_d0 = (undefined2)uStack_e4;
    uStack_cc = puVar5[4];
    __CxxThrowException_8(&uStack_dc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_b4);
  }
  if (param_3 != (int *)0x0) {
    if (*(int *)((int)this + 0x34) == param_3[0xd]) {
      sVar3 = (**(code **)(local_e0 + 0x3c))();
      if (sVar3 != 0) {
        local_e8 = (undefined1 *)*param_3;
        sVar3 = (**(code **)(local_e8 + 0x6c))();
        if (sVar3 != 0) {
          FUN_0046c780();
          FUN_0046c8f0(&uStack_c8,*(int *)((int)this + 0x14),*(WORD *)((int)this + 0x40),
                       (uint *)&local_e8);
          FUN_00498800(this);
        }
        (**(code **)(unaff_EBX + 0x14))(this,0);
        goto LAB_00498019;
      }
    }
    apuStack_9c[1] = &DAT_007f57b0;
    FUN_00477c80(&uStack_54);
    local_e8 = (undefined1 *)0x1;
    uStack_4 = 3;
    FUN_00471300(appuStack_a8,0);
    appuStack_a8[0] = &PTR_FUN_007f56f8;
    *(undefined ***)((int)apuStack_9c + *(int *)(apuStack_9c[1] + 4) + 4) = &PTR_FUN_007f56e8;
    *(undefined4 *)((int)apuStack_9c + *(int *)(apuStack_9c[1] + 4)) = 0;
    iVar6 = *(int *)((int)this + 0x34);
    uVar11 = (undefined2)*(undefined4 *)((int)this + 0x14);
    uStack_4 = 4;
    local_e8._0_2_ = *(undefined2 *)((int)this + 0x40);
    FUN_00469ed0(auStack_50);
    uStack_4._0_1_ = 5;
    (*(code *)appuStack_a8[0][0x1c])();
    iVar2 = *param_3;
    local_e8 = (undefined1 *)CONCAT22(local_e8._2_2_,DAT_00808004);
    DAT_00808004 = (ushort)(iVar6 == 4);
    uVar12 = (**(code **)(iVar2 + 0x2c))(0);
    uVar12 = (**(code **)(iVar2 + 0x28))(uVar12);
    (**(code **)(iStack_ac + 0xc))(uVar12);
    DAT_00808004 = uVar11;
    FUN_0046a310(auStack_68,&iStack_c0);
    FUN_0046a360((int)auStack_68);
    (**(code **)(iVar2 + 0x14))(&iStack_c0,0,0,0);
    FUN_0046a780((int)auStack_50);
    uStack_4 = CONCAT31(uStack_4._1_3_,4);
    FUN_0046a140(auStack_50);
    FUN_004716a0(appuStack_a8,this,(int *)0x0,0,0);
    uStack_4 = 0xffffffff;
    FUN_004713d0(appuStack_a8);
    FUN_00477cb0(&uStack_54);
  }
LAB_00498019:
  if (param_4 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  }
  else {
    *(int *)((int)this + 0x54) = *param_4;
    *(short *)((int)this + 0x58) = (short)param_4[1];
    (**(code **)(local_e0 + 0xb4))();
  }
  (**(code **)(local_e0 + 0xb0))();
  ExceptionList = pvStack_c;
  return;
}


