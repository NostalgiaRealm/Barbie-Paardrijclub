
/* ==== FUN_00415cb0 @ 00415cb0 ==== 
 * signature: undefined __thiscall FUN_00415cb0(void * this, int param_1)
 * body: 00415cb0-0041606a
 */

void __thiscall FUN_00415cb0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  void *this_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  char *local_14;
  short local_10;
  void *local_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea42e;
  local_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = -1;
  local_14 = (char *)0x0;
  pcVar3 = s_bigframe_008026d0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar8 = ~(ushort)iVar5 - 1;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_0045f020(&local_14,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  pcVar3 = s_bigframe_008026d0;
  do {
    pcVar9 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar9 + -uVar6;
  pcVar9 = local_14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_4 = (void *)0x0;
  iVar4 = *(int *)(iVar4 + 0x11c);
  local_10 = sVar8;
  if (iVar4 < 0x7534) {
    if (iVar4 == 0x7533) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x20) + 0xc4) + 4))(3,1);
      goto LAB_0041604e;
    }
    if (iVar4 < 0x7532) {
      if (iVar4 == 0x7531) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x20) + 0xc4) + 4))(1,1);
        goto LAB_0041604e;
      }
      if (iVar4 == 0x32cf) {
        FUN_0041d190(*(void **)((int)this + 4),s_db0414_008026c8);
        goto LAB_0041604e;
      }
      if (iVar4 == 30000) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x20) + 0xc4) + 4))(0,1);
        goto LAB_0041604e;
      }
    }
    else if (iVar4 == 0x7532) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x20) + 0xc4) + 4))(2,1);
      goto LAB_0041604e;
    }
  }
  else {
    if (iVar4 == 0x7534) {
      if (*(int *)((int)this + 0x34) == 0) {
        piVar2 = FUN_0041d020(*(void **)((int)this + 4),s_print_bg_008026b4,(char *)0x0);
        *(int **)((int)this + 0x34) = piVar2;
        this_00 = operator_new(0xd4);
        local_4._0_1_ = 1;
        if (this_00 == (void *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_00401000(this_00,*(int *)((int)this + 4));
        }
        *(int **)((int)this + 0x38) = piVar2;
        local_4 = (void *)((uint)local_4._1_3_ << 8);
        (**(code **)(*piVar2 + 0xc))(s_print_yes_008026a8,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x38) + 0xac) + 0x11c) = 0x7535;
        local_4 = operator_new(0xd4);
        local_c._0_1_ = 2;
        if (local_4 == (void *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_00401000(local_4,*(int *)((int)this + 4));
        }
        *(int **)((int)this + 0x3c) = piVar2;
        local_c = (void *)((uint)local_c._1_3_ << 8);
        (**(code **)(*piVar2 + 0xc))(s_print_no_0080269c,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + 0xac) + 0x11c) = 0x7536;
      }
      goto LAB_0041604e;
    }
    if (iVar4 == 0x7535) {
      if (*(int *)((int)this + 0x34) != 0) {
        FUN_0045f0f0(&local_14);
        pcVar3 = local_14;
        if (local_14 == (char *)0x0) {
          pcVar3 = &DAT_008098d4;
        }
        piVar2 = FUN_0041d020(*(void **)((int)this + 4),pcVar3,(char *)0x0);
        *(int **)((int)this + 0x2c) = piVar2;
        piVar2 = *(int **)(*(int *)((int)this + 0x34) + 0x100);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar2);
        if (*(int **)((int)this + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x38) + 4))(1);
        }
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 4))(1);
        }
        *(undefined4 *)((int)this + 0x34) = 0;
        iVar4 = (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))();
        FUN_00422440(*(int *)((int)this + 0x24),iVar4);
        piVar2 = *(int **)(*(int *)((int)this + 0x2c) + 0x100);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar2);
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),s_print_008026c0,-1,0,0,1,0,0x70,
                     0xffff,0,0);
      }
      goto LAB_0041604e;
    }
    if (iVar4 == 0x7536) {
      if (*(int *)((int)this + 0x34) != 0) {
        piVar2 = *(int **)(*(int *)((int)this + 0x34) + 0x100);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar2);
        if (*(int **)((int)this + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x38) + 4))(1);
        }
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 4))(1);
        }
        *(undefined4 *)((int)this + 0x34) = 0;
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),s_bookopen_00801548,-1,0,0,1,0,0x70
                     ,0xffff,0,0);
      }
      goto LAB_0041604e;
    }
  }
  FUN_0041c290(*(void **)((int)this + 4),param_1);
LAB_0041604e:
  local_4 = (void *)0xffffffff;
  FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return;
}


