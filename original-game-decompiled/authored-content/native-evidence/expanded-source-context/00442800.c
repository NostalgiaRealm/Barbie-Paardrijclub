
void __thiscall FUN_00442800(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *unaff_ESI;
  void *pvVar4;
  void *local_c;
  code *pcStack_8;
  void *pvStack_4;
  
  pvStack_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007eb63b;
  local_c = ExceptionList;
  if (true) {
    switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
    case 0x2711:
      DAT_0080a0e0 = 0xc;
      return;
    case 0x271c:
      ExceptionList = &local_c;
      if ((*(int *)(*(int *)((int)this + 0x754) + 0xd8) == 0) &&
         (ExceptionList = &local_c, iVar3 = FUN_00447220(s_runOn_00804d0c), iVar3 == 0)) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x754) + 0xc4) + 4))(1,1);
        if (*(undefined4 **)((int)this + 0x764) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x764))(1);
        }
        *(undefined4 *)((int)this + 0x764) = 0;
        pvStack_4 = operator_new(0xa0);
        local_c = (void *)0x0;
        if (pvStack_4 == (void *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = FUN_00401160(pvStack_4,this,*(int *)((int)this + 0x730),7);
        }
        local_c = (void *)0xffffffff;
        *(undefined4 **)((int)this + 0x740) = puVar2;
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_branch_00806728,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        FUN_0041d250(this,s_DB04125_00806720);
        ExceptionList = unaff_ESI;
        return;
      }
      if (((*(short *)((int)this + 0x4a4) != 0) &&
          ((*(int *)(*(int *)((int)this + 0x754) + 0xd8) == 1 &&
           (*(int *)(*(int *)((int)this + 0x730) + 0xd8) == 0)))) &&
         (iVar3 = FUN_00447220(s_RunLeft_00804bc4), iVar3 == 0)) {
        *(undefined4 *)((int)this + 0x404) = 1;
        FUN_00447530(this);
        FUN_00447270(this,s_RunLeft_00804bc4);
        ExceptionList = local_c;
        return;
      }
      break;
    case 0x271d:
      ExceptionList = &local_c;
      if ((*(int *)(*(int *)((int)this + 0x754) + 0xd8) != 0) ||
         (ExceptionList = &local_c, iVar3 = FUN_00447220(s_runOn_00804d0c), iVar3 != 0)) {
        if ((*(int *)(*(int *)((int)this + 0x730) + 0xd8) == 1) &&
           (iVar3 = FUN_00447220(s_runOn_00804d0c), iVar3 == 0)) {
          if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 3) {
            *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 1;
          }
          *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x36a) = 1;
          FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
          piVar1 = *(int **)((int)this + 0x730);
          pvVar4 = (void *)piVar1[1];
          (**(code **)(*piVar1 + 4))
                    (pvVar4,piVar1[2],*(float *)(*(int *)((int)this + 0x754) + 0xc) + 100.0);
          (**(code **)(*(int *)(*(int *)((int)this + 0x730) + 0xc4) + 4))(0,1);
          *(undefined2 *)(*(int *)((int)this + 0x730) + 0x84) = 0;
          if (true) {
            FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_gateopen_00806714,-1,0,0,1,0,0x70,0xffff,0,
                         0);
          }
          if (true) {
            FUN_0044c2a0(*(void **)((int)this + 0x1b8),(char *)&PTR_LAB_00796567+4_00806710,-1,0,0,1
                         ,0,0x70,0xffff,0,0);
          }
          FUN_00446c80((int *)s_m4_sparkle_00804ecc);
          FUN_0041d250(this,s_DB04126_00806708);
          iVar3 = *(int *)((int)this + 0x740);
          *(undefined4 *)(iVar3 + 0x14) = 8;
          *(undefined2 *)(iVar3 + 0x18) = 0;
          ExceptionList = pvVar4;
          return;
        }
        if (((*(short *)((int)this + 0x4a4) != 0) &&
            (*(int *)(*(int *)((int)this + 0x730) + 0xd8) == 0)) &&
           (iVar3 = FUN_00447220(s_RunLeft_00804bc4), iVar3 == 0)) {
          *(undefined4 *)((int)this + 0x404) = 1;
          FUN_00447530(this);
          FUN_00447270(this,s_RunLeft_00804bc4);
          ExceptionList = local_c;
          return;
        }
      }
      break;
    case 0x271e:
      ExceptionList = &local_c;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3b8) = 2;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("finalpayoff",1);
    }
  }
  ExceptionList = local_c;
  return;
}
