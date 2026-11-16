
/* ==== FUN_0040c900 @ 0040c900 ==== 
 * signature: undefined4 * __thiscall FUN_0040c900(void * this, void * param_1)
 * body: 0040c900-0040cc73
 */

/* WARNING: Removing unreachable block (ram,0x0040c939) */

undefined4 * __thiscall FUN_0040c900(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar10;
  uint uVar8;
  uint uVar9;
  char *pcVar11;
  char *pcVar12;
  float10 fVar13;
  char *pcStack_40;
  void *pvVar14;
  int iStack_18;
  undefined1 auStack_10 [4];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  pcStack_8 = FUN_007e9c51;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar4 = FUN_0041d020(param_1,s_bbcloseup_008011f8,s_bb_membership_00801244);
  *(int **)((int)this + 8) = piVar4;
  local_4 = (undefined4 *)0x0;
  *(undefined ***)this = &PTR_FUN_007f1108;
  piVar4 = FUN_0041d020(*(void **)((int)this + 4),s_membershipcards_00801234,(char *)0x0);
  *(int **)((int)this + 0xc) = piVar4;
  (**(code **)(piVar4[0x31] + 4))();
  puVar5 = operator_new(0x14);
  pvStack_c._0_1_ = 1;
  local_4 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc80(puVar5);
    *puVar5 = &PTR_FUN_007f10fc;
    pvStack_c._0_1_ = 2;
    pcStack_40 = "h\x14\x03";
    uVar6 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_BureauGrotesque_FiveThree_18bb_00801214);
    puVar5[1] = uVar6;
    puVar7 = operator_new(0x314);
    pvStack_c._0_1_ = 3;
    if (puVar7 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
      uVar10 = extraout_var;
    }
    else {
      piVar4 = (int *)FUN_004692e0(puVar7);
      uVar10 = extraout_var_00;
    }
    puVar5[2] = piVar4;
    pcStack_40 = (char *)CONCAT22(uVar10,0x25);
    pvStack_c._0_1_ = 2;
    (**(code **)(*piVar4 + 8))(puVar5[1]);
    (**(code **)(*(int *)puVar5[2] + 0xc))(&DAT_007f1838,0x100);
    *(undefined2 *)(puVar5[2] + 0x30e) = 0xc;
    *(undefined2 *)(puVar5[2] + 0x310) = 1;
    *(undefined2 *)(puVar5[2] + 0x10c) = 1;
    (**(code **)(*(int *)puVar5[2] + 0x14))(puVar5 + 3);
  }
  pvStack_c._0_1_ = 0;
  *(undefined4 **)((int)this + 0x18) = puVar5;
  puVar5 = operator_new(0x168);
  pvStack_c._0_1_ = 4;
  local_4 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00465f30(puVar5);
    *puVar5 = &PTR_FUN_007f103c;
    puVar5[4] = &PTR_FUN_007f1034;
    puVar5[7] = &PTR_FUN_007f1024;
    puVar5[0x1b] = &PTR_FUN_007f101c;
    puVar5[0x32] = &PTR_FUN_007f100c;
    puVar5[0x35] = &PTR_FUN_007f1000;
    puVar5[0x39] = &PTR_FUN_007f0ff8;
    *(undefined2 *)(puVar5 + 0x31) = 1;
    *(undefined2 *)(puVar5 + 0x1f) = 1;
  }
  *(undefined4 **)((int)this + 0x1c) = puVar5;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  uVar6 = (**(code **)(**(int **)((int)this + 0x18) + 4))();
  iVar2 = *(int *)((int)this + 0x1c);
  *(undefined4 *)(iVar2 + 0x124) = uVar6;
  *(undefined2 *)(iVar2 + 0x7c) = 1;
  (**(code **)(**(int **)((int)this + 0x1c) + 0x58))();
  iVar2 = *(int *)((int)this + 0x1c);
  *(undefined2 *)(iVar2 + 0xfc) = 0;
  *(undefined2 *)(iVar2 + 0xfe) = 0x28;
  *(undefined2 *)(iVar2 + 0x7c) = 1;
  piVar4 = *(int **)((int)this + 0x1c);
  *(undefined2 *)((int)piVar4 + 0x136) = 1;
  *(undefined2 *)((int)piVar4 + 0x13a) = 300;
  (**(code **)(*piVar4 + 0xb4))();
  *(undefined2 *)(piVar4 + 0x1f) = 1;
  pcVar11 = (char *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x270);
  uVar8 = 0xffffffff;
  pcStack_40 = (char *)0x0;
  pcVar12 = pcVar11;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  pcStack_8 = (code *)(~uVar8 - 1);
  FUN_0045f020(&pcStack_40,(short)~uVar8);
  uVar8 = 0xffffffff;
  do {
    pcVar12 = pcVar11;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar11 = pcVar12 + -uVar8;
  pcVar12 = pcStack_40;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x98))();
  (**(code **)(**(int **)((int)this + 0xc) + 0x5c))(auStack_10,&stack0xffffffd4);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x5c))(&stack0xffffffc8,&stack0xffffffd4);
  pcVar11 = pcStack_40;
  fVar13 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0x84))();
  fVar3 = (float)(*(int **)((int)this + 0xc))[3];
  pvVar14 = (void *)(float)((fVar13 + (float10)(iStack_18 / 2)) - (float10)((int)pcVar11 / 2));
  fVar13 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0x88))();
  pcStack_40 = (char *)(float)(fVar13 + (float10)72.0);
  (**(code **)(**(int **)((int)this + 0x1c) + 4))(pvVar14,pcStack_40,fVar3 + 10.0);
  *(undefined2 *)(*(int *)((int)this + 0x1c) + 0x148) = 1;
  ExceptionList = pvVar14;
  return this;
}


