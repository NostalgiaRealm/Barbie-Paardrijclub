
/* ==== FUN_0044cd20 @ 0044cd20 ==== 
 * signature: undefined __thiscall FUN_0044cd20(void * this, char * param_1, undefined4 param_2, int param_3)
 * body: 0044cd20-0044cf21
 */

void __thiscall FUN_0044cd20(void *this,char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  LPVOID in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 local_4c [9];
  undefined1 local_43;
  undefined1 local_2c [16];
  undefined1 *local_1c;
  void *local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007ebc17;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff94;
  ExceptionList = &pvStack_10;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  puVar11 = (undefined1 *)0x6e756c6c;
  uVar10 = 0x6e756c6c;
  local_8 = 0;
  local_1c = &stack0xffffff84;
  local_18 = this;
  FUN_004132a0(&stack0xffffff84,param_1);
  FUN_0045f300(local_2c,in_stack_ffffff84,in_stack_ffffff88,uVar10,puVar11);
  uVar6 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_1c = (undefined1 *)(~uVar6 - 1);
  local_8._0_1_ = 1;
  FUN_0045f020((undefined4 *)((int)this + 0x10),(short)~uVar6);
  uVar6 = 0xffffffff;
  do {
    pcVar8 = param_1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  local_8._0_1_ = 2;
  pcVar8 = pcVar8 + -uVar6;
  pcVar9 = *(char **)((int)this + 0x10);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  *(undefined2 *)((int)this + 0x14) = local_1c._0_2_;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  piVar2 = operator_new(0x20);
  local_8._0_1_ = 3;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0045e500(piVar2);
    *piVar2 = (int)&PTR_FUN_007f4528;
  }
  iVar4 = *piVar2;
  local_8._0_1_ = 2;
  *(int **)((int)this + 4) = piVar2;
  (**(code **)(iVar4 + 0x1c))();
  (**(code **)(**(int **)((int)this + 4) + 0x34))(1);
  if (param_3 == 0) {
    *(undefined4 *)((int)this + 8) = 0;
    pvVar5 = operator_new(0x70);
    local_8 = CONCAT31(local_8._1_3_,6);
    if (pvVar5 != (void *)0x0) {
      puVar3 = FUN_00453750(pvVar5,*(int *)((int)this + 4));
      *(undefined4 **)((int)this + 0xc) = puVar3;
      *(undefined2 *)(puVar3[0x17] + 0x14) = 1;
      FUN_0044cfd3();
      return;
    }
  }
  else {
    puVar3 = operator_new(0x1c);
    local_8._0_1_ = 4;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_0047cfd0(puVar3);
    }
    *(undefined4 **)((int)this + 8) = puVar3;
    local_8._0_1_ = 2;
    (**(code **)(**(int **)((int)this + 4) + 4))(local_4c,0xc);
    local_43 = 0;
    iVar4 = FUN_007de555(local_4c,local_4c);
    (**(code **)(**(int **)((int)this + 8) + 0x18))(iVar4);
    uVar10 = (**(code **)(*(int *)(*(int *)((int)this + 8) + 8) + 0xc))();
    (**(code **)(**(int **)((int)this + 4) + 4))(uVar10,iVar4);
    (**(code **)(*(int *)(*(int *)((int)this + 8) + 8) + 0x10))();
    (**(code **)(**(int **)((int)this + 8) + 0xc))(0,0);
    pvVar5 = operator_new(0x70);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (pvVar5 != (void *)0x0) {
      puVar3 = FUN_00453750(pvVar5,*(int *)((int)this + 8));
      *(undefined4 **)((int)this + 0xc) = puVar3;
      *(undefined2 *)(puVar3[0x17] + 0x14) = 1;
      FUN_0044cfd3();
      return;
    }
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined2 *)(iRam0000005c + 0x14) = 1;
  FUN_0044cfd3();
  return;
}


