
/* ==== FUN_00421520 @ 00421520 ==== 
 * signature: undefined4 * __thiscall FUN_00421520(void * this, int * param_1, char * param_2)
 * body: 00421520-00421c09
 */

undefined4 * __thiscall FUN_00421520(void *this,int *param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LPVOID in_stack_ffffff80;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  LPVOID pvVar14;
  char *pcVar15;
  short sVar16;
  void *pvVar17;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eab8c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f3508;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f3500;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f34f4;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f34ec;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f34dc;
  FUN_00446790(this,1);
  FUN_0044d2f0(param_1,s_preferences_omt_cache_008033ac,1,1);
  FUN_0041be80(this,s_prefscursor_008033a0);
  *(undefined2 *)((int)this + 0x1cc) = 1;
  pvVar2 = operator_new(200);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar2,(int)this,0);
  }
  *(int **)((int)this + 0x1c4) = piVar3;
  pvVar17 = (void *)0x0;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c4) + 0xac) + 0x11c) = 0x3f1;
  pvVar2 = operator_new(200);
  pvStack_c._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar2,(int)this,0);
  }
  *(int **)((int)this + 0x1c8) = piVar3;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c8) + 0xac) + 0x11c) = 0x3f2;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_00803384,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3e9;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 0x1e4) = puVar4;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_0080337c,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3ea;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 0x1e8) = puVar4;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_00803374,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3eb;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 0x1ec) = puVar4;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_0080336c,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3ec;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 0x1f0) = puVar4;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_00803364,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3ed;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 500) = puVar4;
  puVar4 = operator_new(0x10);
  pcStack_8 = (code *)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = this;
    *puVar4 = &PTR_FUN_007f34d8;
    piVar3 = FUN_0041d020(this,&DAT_0080335c,(char *)0x0);
    puVar4[2] = piVar3;
    piVar3[0x47] = 0x3ee;
    puVar4[3] = 0;
  }
  *(undefined4 **)((int)this + 0x1f8) = puVar4;
  pcStack_8 = operator_new(200);
  if (pcStack_8 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pcStack_8,(int)this,0);
  }
  *(int **)((int)this + 0x1dc) = piVar3;
  (**(code **)(*piVar3 + 0xc))();
  pvVar2 = operator_new(200);
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar2,(int)this,0);
  }
  *(int **)((int)this + 0x1d8) = piVar3;
  (**(code **)(*piVar3 + 0xc))();
  pvVar2 = operator_new(200);
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar2,(int)this,0);
  }
  *(int **)((int)this + 0x1e0) = piVar3;
  (**(code **)(*piVar3 + 0xc))();
  pcVar8 = (char *)param_1[0x37];
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  iVar5 = -1;
  pcVar15 = (char *)0x0;
  pcVar10 = pcVar8;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_0045f020(&stack0xffffffa4,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar10 + -uVar6;
  pcVar10 = pcVar15;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sVar16 = (~(ushort)iVar5 - 1) + (short)DAT_00809fe4;
  FUN_0045f020(&stack0xffffffa4,sVar16 + 1);
  pcVar8 = DAT_00809fe0;
  if (DAT_00809fe0 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar8 = pcVar15;
  do {
    pcVar9 = pcVar8;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar6;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar8 = pcVar15;
  if (pcVar15 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar11 = 0x4219a7;
  CreateDirectoryA(pcVar8,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_0045f020(&stack0xffffffa4,sVar16 + (short)DAT_00809ff4 + 1);
  pcVar8 = DAT_00809ff0;
  if (DAT_00809ff0 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  do {
    pcVar8 = pcVar15;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar8;
  } while (cVar1 != '\0');
  pcVar15 = pcVar10 + -uVar6;
  pcVar8 = pcVar8 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar15;
    pcVar15 = pcVar15 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar15;
    pcVar15 = pcVar15 + 1;
    pcVar8 = pcVar8 + 1;
  }
  FUN_0045e500((undefined4 *)&stack0xffffffac);
  pvVar2 = operator_new(0x10);
  if (pvVar2 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar13 = (undefined1 *)0x6e756c6c;
    uVar12 = 0x6e756c6c;
    FUN_00401f80(&stack0xffffff80,(undefined4 *)&stack0xffffffa4);
    puVar4 = FUN_0045f300(pvVar2,in_stack_ffffff80,uVar11,uVar12,puVar13);
  }
  FUN_0045efe0(&stack0xffffffac,puVar4);
  uVar11 = FUN_0045eac0((int)&stack0xffffffac);
  if ((short)uVar11 == 0) {
    iVar5 = *(int *)((int)this + 0x1e8);
    pvVar14 = (LPVOID)0x1;
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))();
    iVar5 = *(int *)((int)this + 0x1f0);
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))();
    iVar5 = *(int *)((int)this + 0x1f8);
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))(*(undefined4 *)(iVar5 + 0xc),1);
    *(undefined2 *)((int)this + 0x1d4) = 1;
  }
  else {
    FUN_0045e820(&stack0xffffffac,1,0,1);
    FUN_0045eaf0(&stack0xffffffac,(char *)((int)this + 0x1ce),8);
    FUN_0045e9a0((int)&stack0xffffffac);
    if (*(short *)((int)this + 0x1ce) == 1) {
      iVar5 = *(int *)((int)this + 0x1e4);
    }
    else {
      iVar5 = *(int *)((int)this + 0x1e8);
    }
    pvVar14 = (LPVOID)0x1;
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))();
    if (*(short *)((int)this + 0x1d0) == 0) {
      iVar5 = *(int *)((int)this + 0x1ec);
    }
    else {
      iVar5 = *(int *)((int)this + 0x1f0);
    }
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))();
    if (*(short *)((int)this + 0x1d2) == 0) {
      iVar5 = *(int *)((int)this + 500);
    }
    else {
      iVar5 = *(int *)((int)this + 0x1f8);
    }
    *(uint *)(iVar5 + 0xc) = (uint)(*(int *)(iVar5 + 0xc) == 0);
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0xc4) + 4))(*(undefined4 *)(iVar5 + 0xc),1);
  }
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  FUN_00446790(this,0);
  FUN_0045e580((undefined4 *)&stack0xffffff94);
  FUN_007dd9e0(pvVar14);
  ExceptionList = pvVar17;
  return this;
}


