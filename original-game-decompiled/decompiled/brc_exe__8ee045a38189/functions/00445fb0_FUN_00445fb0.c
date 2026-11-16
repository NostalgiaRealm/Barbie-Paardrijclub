
/* ==== FUN_00445fb0 @ 00445fb0 ==== 
 * signature: int * __thiscall FUN_00445fb0(void * this, int * param_1, char * param_2)
 * body: 00445fb0-004464e0
 */

int * __thiscall FUN_00445fb0(void *this,int *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  undefined2 extraout_var;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  LPVOID unaff_EDI;
  char *pcVar15;
  char *pcVar16;
  char *unaff_retaddr;
  char *in_stack_ffffff64;
  undefined4 uVar17;
  short local_80;
  char *pcStack_78;
  short sStack_74;
  void *local_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44;
  int local_40 [2];
  LPVOID local_38;
  void *pvStack_30;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb7af;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_70 = this;
  FUN_0045c990(this);
  local_4 = 0;
  FUN_0045c530((undefined4 *)((int)this + 0x7c));
  iVar9 = -1;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined2 *)((int)this + 0x8c) = 0;
  local_4._0_1_ = 1;
  pcVar7 = param_2;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_80 = ~(ushort)iVar9 - 1;
  sVar2 = 0x601c;
  FUN_0045f020((undefined4 *)((int)this + 0x88),~(ushort)iVar9);
  uVar10 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar10 = ~uVar10;
  pcVar7 = pcVar7 + -uVar10;
  pcVar14 = *(char **)((int)this + 0x88);
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pcVar14 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar14 = pcVar14 + 1;
  }
  *(short *)((int)this + 0x8c) = local_80;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined ***)this = &PTR_FUN_007f4400;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f43f8;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f43e8;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f43e0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f43d0;
  local_4._0_1_ = 2;
  if (DAT_0080a304 == 0) {
    uVar17 = 0;
    FUN_004132a0(&stack0xffffff64,&DAT_008098d4);
    puVar4 = FUN_00449b80(local_40,0,0,in_stack_ffffff64,sVar2,uVar17);
    local_54 = *puVar4;
    local_50 = puVar4[1];
    local_4._0_1_ = 3;
    local_4c = 0;
    local_48 = 0;
    FUN_00401ff0(&local_4c,puVar4 + 2);
    local_44 = puVar4[4];
    __CxxThrowException_8(&local_54,&DAT_007f98e8);
    local_4._0_1_ = 2;
    FUN_007dd9e0(local_38);
  }
  (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)((int)this + 0x78) = 3;
  *(undefined2 *)((int)this + 0x74) = 1;
  *(undefined2 *)((int)this + 0x9c) = 0;
  *(int **)((int)this + 0x90) = param_1;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0x280;
  iStack_5c = 0x1e0;
  piVar5 = FUN_0046c780();
  sVar2 = (**(code **)(*piVar5 + 0x24))();
  piVar5 = FUN_0046c780();
  sVar3 = (**(code **)(*piVar5 + 0x28))();
  iVar12 = (iStack_60 - iStack_68) / 2;
  iVar13 = (int)sVar2 / 2 - iVar12;
  uVar11 = iStack_68 + iVar13;
  iVar9 = (int)sVar3 / 2 - (iStack_5c - iStack_64) / 2;
  iStack_64 = iStack_64 + iVar9;
  iStack_5c = iStack_5c + iVar9;
  uVar10 = (int)uVar11 >> 0x1f;
  iVar9 = -(((uVar11 ^ uVar10) - uVar10 & 0x3f ^ uVar10) - uVar10);
  iStack_68 = uVar11 + iVar9;
  iStack_60 = iStack_60 + iVar13 + iVar9;
  pvVar6 = operator_new(0xc4);
  pcStack_8._0_1_ = 4;
  if (pvVar6 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0047a4d0(pvVar6,this);
  }
  iVar9 = *piVar5;
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
  *(int **)((int)this + 0x94) = piVar5;
  (**(code **)(iVar9 + 0x10))();
  (**(code **)(**(int **)((int)this + 0x94) + 0x1c))();
  pcStack_78 = (char *)0x0;
  sStack_74 = 0;
  uStack_10 = 5;
  if (unaff_retaddr == (char *)0x0) {
    sVar2 = *(short *)((int)this + 0x8c);
    FUN_0045f020(&pcStack_78,sVar2 + 1);
    pcVar7 = *(char **)((int)this + 0x88);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar7;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar14;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar7 = pcVar14 + -uVar10;
    pcVar14 = pcStack_78;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uVar10 = 0xffffffff;
    pcVar7 = s_background_00806b78;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar14 = (char *)((~uVar10 - 1) + CONCAT22(extraout_var,sVar2));
    sVar3 = (short)pcVar14;
    sStack_74 = sVar2;
    FUN_0045f020(&pcStack_78,sVar3 + 1);
    uVar10 = 0xffffffff;
    pcVar7 = s_background_00806b78;
    do {
      pcVar16 = pcVar7;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar16 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    iVar9 = -1;
    pcVar7 = pcStack_78;
    do {
      pcVar15 = pcVar7;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar15 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar15;
    } while (cVar1 != '\0');
    pcVar7 = pcVar16 + -uVar10;
    pcVar16 = pcVar15 + -1;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
  }
  else {
    uVar10 = 0xffffffff;
    pcVar7 = unaff_retaddr;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar14 = (char *)(~uVar10 - 1);
    FUN_0045f020(&pcStack_78,(short)~uVar10);
    uVar10 = 0xffffffff;
    do {
      pcVar7 = unaff_retaddr;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar7 = unaff_retaddr + 1;
      cVar1 = *unaff_retaddr;
      unaff_retaddr = pcVar7;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    sVar3 = (short)pcVar14;
    pcVar7 = pcVar7 + -uVar10;
    pcVar16 = pcStack_78;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
  }
  pcVar7 = pcStack_78;
  if (pcStack_78 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  sStack_74 = sVar3;
  pvVar6 = FUN_0044da00(*(void **)((int)this + 0x90),0x43616e76,pcVar7,
                        (undefined4 *)&stack0xffffff7c);
  (**(code **)(*(int *)((int)pvVar6 + 0x10) + 0x1c))(0x43616e76,iVar12);
  FUN_0047a000(local_40);
  uStack_18 = 6;
  FUN_00460360((void *)((int)pvVar6 + 0x10),local_40);
  uVar17 = uStack_24;
  uStack_24 = 0;
  *(undefined4 *)((int)this + 0x98) = uVar17;
  piVar5 = FUN_0046c780();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar5 + 4))(*(undefined4 *)((int)this + 0x98),0);
  FUN_00455cd0(*(undefined4 *)((int)this + 0x98));
  DAT_00807a2c = 1;
  if (pcVar14 == (char *)0x0) {
    pcVar14 = &DAT_008098d4;
  }
  piVar5 = FUN_004466a0(this,pcVar14);
  FUN_0045cfb0(this,(int)piVar5);
  puVar4 = operator_new(0x2c);
  uStack_20 = 7;
  if (puVar4 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = FUN_0047a2b0(puVar4);
  }
  *(undefined4 **)((int)this + 0xa0) = puVar8;
  uStack_20 = 6;
  (**(code **)(puVar8[4] + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  (**(code **)(*(int *)(*(int *)((int)this + 0xa0) + 0x1c) + 8))
            (-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  iVar9 = FUN_0044cad0(*(void **)((int)this + 0x90),s_Debug_Display_00806b68,0,
                       (undefined4 *)&stack0xffffff68);
  if ((iVar9 == 0) && (puVar4 != (undefined4 *)0x0)) {
    FUN_00447790((int)this);
  }
  uStack_28 = 5;
  FUN_0047a050(&local_50);
  uStack_28 = 2;
  FUN_007dd9e0(unaff_EDI);
  ExceptionList = pvStack_30;
  return this;
}


