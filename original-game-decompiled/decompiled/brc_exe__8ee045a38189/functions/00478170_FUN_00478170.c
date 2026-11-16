
/* ==== FUN_00478170 @ 00478170 ==== 
 * signature: undefined __thiscall FUN_00478170(void * this, int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00478170-00478459
 */

void __thiscall
FUN_00478170(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  char *in_stack_ffffffa8;
  short sVar10;
  undefined4 uVar11;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  undefined4 uStack_10;
  int *local_c;
  code *pcStack_8;
  code *local_4;
  
  local_4 = (code *)0xffffffff;
  pcStack_8 = FUN_007ed938;
  local_c = ExceptionList;
  if ((param_1 != 0) && (*(int *)((int)this + 0x24) != 0)) {
    iVar1 = *(int *)(param_4 + 0xa8);
    pcVar4 = *(code **)(iVar1 + 0x10);
    ExceptionList = &local_c;
    if (pcVar4 == (code *)0x0) {
      sVar10 = -0x7e3b;
      ExceptionList = &local_c;
      pcVar4 = operator_new(0x10);
      if (pcVar4 == (code *)0x0) {
        uVar11 = 0x5a;
        FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Anim_00808050);
        puVar5 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar10,uVar11);
        local_34 = *puVar5;
        local_30 = puVar5[1];
        local_4 = (code *)0x0;
        local_2c = 0;
        local_28 = 0;
        FUN_00401ff0(&local_2c,puVar5 + 2);
        local_24 = puVar5[4];
        __CxxThrowException_8(&local_34,&DAT_007f98e8);
        local_4 = (code *)0xffffffff;
        FUN_007dd9e0(local_18);
      }
      *(code **)(iVar1 + 0x10) = pcVar4;
      *(undefined2 *)((int)this + 0x22) = 1;
    }
    if ((*(int *)(iVar1 + 0xc) == 0) || (*(short *)((int)this + 0x22) != 0)) {
      (**(code **)(*(int *)this + 0x28))();
    }
    if (*(short *)((int)this + 0x20) == 0) {
      __ftol();
      __ftol();
      pcVar8 = *(code **)(iVar1 + 0xc);
      (**(code **)(*(int *)this + 0x30))(param_4,pcVar4);
    }
    else {
      lVar9 = __ftol();
      *(int *)(pcVar4 + 8) = (int)lVar9;
      lVar9 = __ftol();
      *(int *)(pcVar4 + 0xc) = (int)lVar9;
      iVar2 = *(int *)(pcVar4 + 8);
      iVar7 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x30);
      if (iVar2 < 0) {
        *(int *)(pcVar4 + 8) = iVar7 - -iVar2 % iVar7;
      }
      else if (iVar7 <= iVar2) {
        *(int *)(pcVar4 + 8) = iVar2 % iVar7;
      }
      iVar2 = *(int *)(pcVar4 + 0xc);
      iVar7 = *(int *)((int)this + 0x2c) * *(int *)((int)this + 0x34);
      pcVar8 = pcVar4;
      param_1 = iVar1;
      if (iVar2 < 0) {
        iVar1 = *(int *)this;
        *(int *)(pcVar4 + 0xc) = iVar7 - -iVar2 % iVar7;
        (**(code **)(iVar1 + 0x2c))();
      }
      else {
        if (iVar7 <= iVar2) {
          *(int *)(pcVar4 + 0xc) = iVar2 % iVar7;
        }
        (**(code **)(*(int *)this + 0x2c))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xc);
    *(int **)((int)this + 0xc) = piVar6;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x28))();
    (**(code **)(*piVar6 + 0x48))(0);
    pcVar3 = *(code **)(*local_c + 0x28);
    piVar6 = (int *)(*pcVar3)();
    (**(code **)(*piVar6 + 0x48))(0);
    if (pcStack_8 == (code *)0x0) {
      (**(code **)(*(int *)this + 0x1c))
                (&stack0xffffffb0,uStack_10,param_4,*(undefined4 *)pcVar4,
                 *(undefined4 *)(pcVar4 + 4));
      pcVar8 = pcVar3;
    }
    else {
      piVar6 = (int *)**(int **)(pcStack_8 + 4);
      if (piVar6 != *(int **)(pcStack_8 + 4)) {
        local_4 = *(code **)(*(int *)this + 0x1c);
        do {
          (*local_4)(piVar6 + 2,uStack_10,param_4,*(undefined4 *)pcVar4,*(undefined4 *)(pcVar4 + 4))
          ;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)*(int *)(pcStack_8 + 4));
      }
    }
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x28))();
    (**(code **)(*piVar6 + 0x4c))();
    piVar6 = (int *)(*pcVar8)();
    (**(code **)(*piVar6 + 0x4c))();
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  ExceptionList = local_c;
  return;
}


