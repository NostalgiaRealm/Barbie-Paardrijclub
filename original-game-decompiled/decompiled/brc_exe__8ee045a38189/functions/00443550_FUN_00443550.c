
/* ==== FUN_00443550 @ 00443550 ==== 
 * signature: undefined __fastcall FUN_00443550(void * param_1)
 * body: 00443550-004437ed
 */

void __fastcall FUN_00443550(void *param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *unaff_EBX;
  undefined4 uVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar5 = ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb691;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar1;
  *(undefined4 *)((int)param_1 + 0x75c) = 0;
  *(undefined4 *)((int)param_1 + 0x76c) = 0;
  *(undefined4 *)((int)param_1 + 0x760) = 0;
  *(undefined4 *)((int)param_1 + 0x770) = 0;
  if (iVar1 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (iVar1 == 4) {
      if (*(int *)((int)param_1 + 0x6b8) == 1) {
        *(undefined2 *)((int)param_1 + 0x64c) = 1;
        piVar3 = FUN_0041d020(param_1,s_m6_bush_00804d68,(char *)0x0);
        *(int **)((int)param_1 + 0x754) = piVar3;
        (**(code **)(piVar3[0x31] + 4))(0,1);
        *(undefined4 *)(*(int *)((int)param_1 + 0x754) + 0x11c) = 0x271f;
        pvVar5 = operator_new(0xa0);
        local_c = (void *)0x0;
        if (pvVar5 == (void *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x754),7);
        }
        local_c = (void *)0xffffffff;
        *(undefined4 **)((int)param_1 + 0x764) = puVar6;
        FUN_0041d020(param_1,s_m6_rabbit_00806894,(char *)0x0);
        ExceptionList = unaff_EBX;
        return;
      }
    }
    else if ((iVar1 == 6) && (*(int *)((int)param_1 + 0x6b8) == 0)) {
      sVar2 = FUN_0041d120(param_1,0x17);
      if (sVar2 != 0) {
        FUN_0041d140(param_1,0x17);
      }
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      FUN_0041d750((int)param_1);
      if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_gameMusic_008068d4;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_gameMusic_008068d4);
      }
      piVar3 = FUN_0041d020(param_1,s_m6_hidden_handle_008068c0,(char *)0x0);
      *(int **)((int)param_1 + 0x75c) = piVar3;
      iVar1 = piVar3[0x31];
      uVar7 = 1;
      uVar4 = FUN_007dde82();
      (**(code **)(iVar1 + 4))((int)uVar4 % 3,uVar7);
      *(undefined4 *)(*(int *)((int)param_1 + 0x75c) + 0x11c) = 0x2720;
      pvVar5 = operator_new(0xa0);
      local_c = (void *)0x1;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x75c),7);
      }
      local_c = (void *)0xffffffff;
      *(undefined4 **)((int)param_1 + 0x76c) = puVar6;
      piVar3 = FUN_0041d020(param_1,s_well_squirrel_008068b0,(char *)0x0);
      *(int **)((int)param_1 + 0x760) = piVar3;
      piVar3[0x47] = 0x2722;
      pvVar5 = operator_new(0xa0);
      local_c = (void *)0x2;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x760),7);
      }
      local_c = (void *)0xffffffff;
      *(undefined4 **)((int)param_1 + 0x770) = puVar6;
      FUN_00447270(param_1,s_wellSquirrel_008068a0);
      ExceptionList = unaff_EBX;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar5;
  return;
}


