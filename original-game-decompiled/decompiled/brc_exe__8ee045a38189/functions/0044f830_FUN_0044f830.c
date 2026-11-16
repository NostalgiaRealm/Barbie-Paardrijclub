
/* ==== FUN_0044f830 @ 0044f830 ==== 
 * signature: bool __thiscall FUN_0044f830(void * this, int param_1, int param_2)
 * body: 0044f830-0044f9f5
 */

bool __thiscall FUN_0044f830(void *this,int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  char *pcStack_24;
  short sStack_20;
  undefined4 local_1c;
  int iStack_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebd4b;
  local_c = ExceptionList;
  piVar2 = *(int **)(param_2 + 0x1c);
  if (piVar2 == (int *)0x0) {
    bVar9 = false;
  }
  else {
    ExceptionList = &local_c;
    FUN_0045f1b0(&local_1c);
    iVar5 = *piVar2;
    local_4 = 0;
    (**(code **)(iVar5 + 0x20))();
    piVar2 = operator_new(0x20);
    local_4._0_1_ = 1;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_0045e500(piVar2);
      *piVar2 = (int)&PTR_FUN_007f4528;
    }
    local_4._0_1_ = 0;
    *(int **)((int)this + 0x30) = piVar2;
    if (piVar2 == (int *)0x0) {
      local_4 = 0xffffffff;
      FUN_0045f460(&local_1c);
      bVar9 = false;
    }
    else {
      (**(code **)(*piVar2 + 0x1c))();
      (**(code **)(**(int **)((int)this + 0x30) + 0x34))(1,0,0,0);
      local_c = (void *)**(undefined4 **)((int)this + 0x30);
      uVar3 = (**(code **)(iVar5 + 0x10))(0);
      (**(code **)((int)local_c + 0xc))(uVar3);
      (**(code **)(**(int **)((int)this + 0x30) + 0x20))(&stack0xffffffc8);
      if (*(int *)(iStack_18 + 0x10) == -1) {
        local_4 = *(int *)(iStack_18 + 0x10);
        FUN_0045f460(&local_1c);
        bVar9 = false;
      }
      else {
        pcStack_24 = (char *)0x0;
        sStack_20 = 0;
        iVar5 = -1;
        pcVar4 = &DAT_008071b8;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        param_2._0_2_ = ~(ushort)iVar5 - 1;
        FUN_0045f020(&pcStack_24,~(ushort)iVar5);
        uVar6 = 0xffffffff;
        pcVar4 = &DAT_008071b8;
        do {
          pcVar8 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar8;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar4 = pcVar8 + -uVar6;
        pcVar8 = pcStack_24;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar8 = pcVar8 + 1;
        }
        sStack_20 = (short)param_2;
        local_4._0_1_ = 2;
        FUN_0045f0f0(&pcStack_24);
        pcVar4 = pcStack_24;
        if (pcStack_24 == (char *)0x0) {
          pcVar4 = &DAT_008098d4;
        }
        iVar5 = _AIL_open_stream_12(*(undefined4 *)(param_1 + 0xd0),pcVar4);
        *(int *)((int)this + 0x34) = iVar5;
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_007dd9e0(pcStack_24);
        local_4 = 0xffffffff;
        FUN_0045f460(&local_1c);
        bVar9 = iVar5 != 0;
      }
    }
  }
  ExceptionList = local_c;
  return bVar9;
}


