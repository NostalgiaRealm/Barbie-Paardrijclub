
/* ==== FUN_004597e4 @ 004597e4 ==== 
 * signature: undefined __thiscall FUN_004597e4(void * this, int * param_1)
 * body: 004597e4-004597ef
 */

void __thiscall FUN_004597e4(void *this,int *param_1)

{
  void *this_00;
  char cVar1;
  int iVar2;
  int *this_01;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *in_stack_ffffff9c;
  short sVar8;
  undefined4 uVar9;
  uint uStack_48;
  undefined4 *puStack_44;
  uint auStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  this_01 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec383;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00460010(param_1,(uint *)&param_1);
  if (*(undefined4 **)((int)this + 0x3c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x3c))();
  }
  sVar8 = -0x67cc;
  puStack_44 = operator_new(0x10);
  uStack_4 = 0;
  if (puStack_44 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    sVar8 = -0x67b1;
    puVar3 = FUN_00494b70(puStack_44,(SIZE_T)param_1);
  }
  uStack_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x3c) = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    uVar9 = 0;
    puStack_44 = (undefined4 *)&stack0xffffff9c;
    FUN_004132a0(&stack0xffffff9c,&DAT_008098d4);
    puVar3 = FUN_00449b80(auStack_20,1,0,in_stack_ffffff9c,sVar8,uVar9);
    uStack_34 = *puVar3;
    uStack_30 = puVar3[1];
    pcStack_2c = (char *)0x0;
    uStack_28 = 0;
    uStack_48 = CONCAT22((short)((uint)uStack_30 >> 0x10),*(short *)(puVar3 + 3));
    uStack_4 = 1;
    puStack_44 = puVar3;
    FUN_0045f020(&pcStack_2c,*(short *)(puVar3 + 3) + 1);
    pcVar6 = (char *)puVar3[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = pcStack_2c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uStack_28 = (undefined2)uStack_48;
    uStack_24 = puStack_44[4];
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  iVar2 = *this_01;
  (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
  (**(code **)(iVar2 + 4))();
  (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
  FUN_0045ffb0(this_01,(undefined2 *)((int)this + 0x40));
  FUN_0045ffb0(this_01,(undefined2 *)((int)this + 0x42));
  FUN_0045ffb0(this_01,(short *)((int)this + 0x44));
  FUN_0045ff90(this_01,&uStack_48);
  FUN_0045ff90(this_01,&puStack_44);
  FUN_0045ff90(this_01,auStack_40);
  this_00 = (void *)((int)this + 0x46);
  FUN_00469e50(this_00,uStack_48);
  FUN_00469e70(this_00,(uint)puStack_44);
  FUN_00469ea0(this_00,auStack_40[0]);
  FUN_0045ffb0(this_01,(undefined2 *)((int)this + 0x4c));
  sVar8 = *(short *)((int)this + 0x44);
  if (sVar8 < 9) {
    *(undefined4 *)((int)this + 0x34) = 1;
  }
  else if (sVar8 == 0x10) {
    *(uint *)((int)this + 0x34) = (-(uint)(DAT_00808004 != 0) & 2) + 2;
  }
  else if (sVar8 == 0x20) {
    *(undefined4 *)((int)this + 0x34) = 5;
  }
  ExceptionList = pvStack_14;
  return;
}


