
/* ==== FUN_004accb0 @ 004accb0 ==== 
 * signature: undefined __thiscall FUN_004accb0(void * this, void * param_1)
 * body: 004accb0-004ace48
 */

void __thiscall FUN_004accb0(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *in_stack_ffffffa0;
  short sVar8;
  undefined4 uVar9;
  undefined2 uStack_42;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int local_38;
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
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eee28;
  pvStack_c = ExceptionList;
  local_38 = (int)this + -8;
  ExceptionList = &pvStack_c;
  FUN_004811f0(local_38);
  (**(code **)(*(int *)((int)this + -0x30) + 0x10))();
  DAT_008294b8 = *(undefined4 *)((int)this + -0x14);
  sVar8 = -0x32fc;
  DAT_008294b0 = (int *)((int)this + -0x30);
  FUN_0045ffb0(param_1,&DAT_008294b4);
  if (1 < DAT_008294b4) {
    uVar9 = 0xd7;
    puStack_3c = (undefined4 *)&stack0xffffffa0;
    FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_Anim_008085dc);
    puVar3 = FUN_00449b80(auStack_20,4,0,in_stack_ffffffa0,sVar8,uVar9);
    uStack_34 = *puVar3;
    uStack_4 = 0;
    uStack_30 = puVar3[1];
    pcStack_2c = (char *)0x0;
    uStack_28 = 0;
    puStack_40 = (undefined4 *)CONCAT22((short)((uint)puVar3 >> 0x10),*(short *)(puVar3 + 3));
    puStack_3c = puVar3;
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
    uStack_28 = puStack_40._0_2_;
    uStack_24 = puStack_3c[4];
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  FUN_0045ffb0(param_1,&uStack_42);
  iVar2 = *(int *)((int)this + -0x30);
  (**(code **)(iVar2 + 0x18))();
  if (*(int **)((int)this + -0xc) != (int *)0x0) {
    FUN_00460360(param_1,*(int **)((int)this + -0xc));
  }
  FUN_0045ffb0(param_1,(undefined2 *)&stack0xffffffba);
  (**(code **)(iVar2 + 0x20))();
  if ((int *)*puStack_40 != (int *)0x0) {
    FUN_00460360(param_1,(int *)*puStack_40);
  }
  DAT_008294b8 = 0;
  DAT_008294b0 = (int *)0x0;
  ExceptionList = pvStack_14;
  return;
}


