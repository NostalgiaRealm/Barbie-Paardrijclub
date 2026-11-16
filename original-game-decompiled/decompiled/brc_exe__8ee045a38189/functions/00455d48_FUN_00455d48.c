
/* ==== FUN_00455d48 @ 00455d48 ==== 
 * signature: undefined __thiscall FUN_00455d48(void * this, void * param_1)
 * body: 00455d48-00455d4f
 */

void __thiscall FUN_00455d48(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *this_00;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *in_stack_ffffffa0;
  short sVar8;
  undefined4 uVar9;
  uint uStack_44;
  void *pvStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec053;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvStack_40 = this;
  FUN_004811f0((int)this + -8);
  sVar8 = 0x5d8b;
  FUN_00460060(param_1,&uStack_44);
  if (uStack_44 != 0x504f5348) {
    uVar9 = 0;
    puStack_3c = &stack0xffffffa0;
    FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
    puVar3 = FUN_00449b80(auStack_20,4,0,in_stack_ffffffa0,sVar8,uVar9);
    uStack_34 = *puVar3;
    uStack_4 = 0;
    uStack_30 = puVar3[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar8 = *(short *)(puVar3 + 3);
    FUN_0045f020(&pcStack_2c,sVar8 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar7 + -uVar5;
    pcVar7 = pcStack_2c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uStack_24 = puVar3[4];
    sStack_28 = sVar8;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
    this = pvStack_40;
  }
  FUN_00460060(param_1,&uStack_38);
  if (*(int *)((int)this + -0xc) == 0) {
    if (*(int **)((int)this + -0xc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + -0xc) + 4))();
      *(undefined4 *)((int)this + -0xc) = 0;
    }
    (**(code **)(*(int *)((int)this + -0x30) + 0x24))();
    this_00 = operator_new(0x58);
    uStack_4 = 1;
    if (this_00 != (void *)0x0) {
      FUN_00459640(this_00,1);
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*(int *)((int)this + -0x30) + 0x18))();
    if (8 < DAT_008074d8) {
      (**(code **)(**(int **)((int)this + -0xc) + 0x70))();
    }
  }
  iVar2 = *(int *)((int)this + -0xc);
  if (iVar2 != 0) {
    FUN_00460360(param_1,(int *)(*(int *)(*(int *)(iVar2 + 0x10) + 4) + 0x10 + iVar2));
  }
  (**(code **)(*(int *)((int)this + -0x30) + 0x24))();
  ExceptionList = pvStack_c;
  return;
}


