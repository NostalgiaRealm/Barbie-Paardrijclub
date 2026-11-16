
/* ==== FUN_0041e010 @ 0041e010 ==== 
 * signature: undefined __thiscall FUN_0041e010(void * this, undefined2 param_1)
 * body: 0041e010-0041e4eb
 */

void __thiscall FUN_0041e010(void *this,undefined2 param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar10;
  char *pcVar11;
  char *local_14;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea8f9;
  local_c = ExceptionList;
  if (*(short *)((int)this + 0x19c) == 0) {
    local_14 = (char *)0x0;
    local_10 = local_10 & 0xffff0000;
    ExceptionList = &local_c;
    FUN_00405ff0(&local_14,s_exit_bg_00802d24);
    local_4 = (void *)0x0;
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x40a) = param_1;
    *(undefined2 *)((int)this + 0x19c) = 1;
    pcVar2 = FUN_0041d070((int)this);
    iVar5 = -1;
    pcVar11 = pcVar2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    sVar9 = (~(ushort)iVar5 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar9 + 1);
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar2 = local_14;
    do {
      pcVar10 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pcVar2 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar2 = &DAT_008098d4;
    }
    local_10._0_2_ = sVar9;
    piVar3 = FUN_0041d020(this,pcVar2,(char *)0x0);
    *(int **)((int)this + 0x1a0) = piVar3;
    iVar5 = -1;
    pcVar2 = s_exit_yes_00802d18;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar5);
    uVar6 = 0xffffffff;
    pcVar2 = s_exit_yes_00802d18;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = local_14;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,~(ushort)iVar5 - 1);
    this_00 = operator_new(200);
    local_4._0_1_ = 1;
    if (this_00 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0040ebd0(this_00,(int)this,0);
    }
    local_4 = (void *)((uint)local_4._1_3_ << 8);
    *(undefined4 **)((int)this + 0x1a8) = puVar4;
    pcVar2 = FUN_0041d070((int)this);
    iVar5 = -1;
    pcVar11 = pcVar2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    sVar9 = (~(ushort)iVar5 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar9 + 1);
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar2 = local_14;
    do {
      pcVar10 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar9);
    pcVar2 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar2 = &DAT_008098d4;
    }
    (**(code **)(**(int **)((int)this + 0x1a8) + 0xc))(pcVar2,0);
    iVar5 = -1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1a8) + 0xac) + 0x11c) = 0x32d0;
    pcVar2 = s_exit_no_00802d10;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&stack0xffffffe4,~(ushort)iVar5);
    uVar6 = 0xffffffff;
    pcVar2 = s_exit_no_00802d10;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = unaff_ESI;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_4 = operator_new(200);
    local_c._0_1_ = 2;
    if (local_4 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0040ebd0(local_4,(int)this,0);
    }
    local_c = (void *)((uint)local_c._1_3_ << 8);
    *(undefined4 **)((int)this + 0x1ac) = puVar4;
    pcVar2 = FUN_0041d070((int)this);
    iVar8 = -1;
    pcVar11 = pcVar2;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&stack0xffffffe4,~(ushort)iVar8 + (~(ushort)iVar5 - 1));
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar2 = unaff_ESI;
    do {
      pcVar10 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (unaff_ESI == (char *)0x0) {
      unaff_ESI = &DAT_008098d4;
    }
    (**(code **)(**(int **)((int)this + 0x1ac) + 0xc))(unaff_ESI,0);
    iVar5 = -1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1ac) + 0xac) + 0x11c) = 0x32d1;
    pcVar2 = s_exit_credits_00802d00;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    sVar9 = ~(ushort)iVar5 - 1;
    FUN_0045f020(&stack0xffffffdc,~(ushort)iVar5);
    uVar6 = 0xffffffff;
    pcVar2 = s_exit_credits_00802d00;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = unaff_EDI;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_c = operator_new(200);
    local_14._0_1_ = 3;
    if (local_c == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0040ebd0(local_c,(int)this,0);
    }
    local_14 = (char *)((uint)local_14._1_3_ << 8);
    *(undefined4 **)((int)this + 0x1b0) = puVar4;
    pcVar2 = FUN_0041d070((int)this);
    iVar5 = -1;
    pcVar11 = pcVar2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&stack0xffffffdc,~(ushort)iVar5 + sVar9);
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar2 = unaff_EDI;
    do {
      pcVar10 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (unaff_EDI == (char *)0x0) {
      unaff_EDI = &DAT_008098d4;
    }
    (**(code **)(**(int **)((int)this + 0x1b0) + 0xc))(unaff_EDI,0);
    iVar5 = -1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1b0) + 0xac) + 0x11c) = 0x32d2;
    pcVar2 = s_exitborder_00802cf4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar5);
    uVar6 = 0xffffffff;
    pcVar2 = s_exitborder_00802cf4;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = local_14;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar5 - 1;
    pcVar2 = FUN_0041d070((int)this);
    iVar5 = -1;
    pcVar11 = pcVar2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    sVar9 = (~(ushort)iVar5 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar9 + 1);
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar2 = local_14;
    do {
      pcVar10 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar10;
    } while (cVar1 != '\0');
    pcVar2 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar9);
    pcVar2 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar2 = &DAT_008098d4;
    }
    piVar3 = FUN_0041d020(this,pcVar2,(char *)0x0);
    *(int **)((int)this + 0x1a4) = piVar3;
    *(undefined2 *)(piVar3 + 0x21) = 0;
    FUN_0041d190(this,s_db0577_00802cec);
    local_4 = (void *)0xffffffff;
    FUN_007dd9e0(local_14);
  }
  ExceptionList = local_c;
  return;
}


