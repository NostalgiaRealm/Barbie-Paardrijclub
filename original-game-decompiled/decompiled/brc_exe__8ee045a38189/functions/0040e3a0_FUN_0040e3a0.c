
/* ==== FUN_0040e3a0 @ 0040e3a0 ==== 
 * signature: undefined __thiscall FUN_0040e3a0(void * this, int param_1)
 * body: 0040e3a0-0040e6ab
 */

void __thiscall FUN_0040e3a0(void *this,int param_1)

{
  int iVar1;
  short sVar2;
  void *pvVar3;
  int *piVar4;
  void *unaff_EBX;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007e9d97;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  ExceptionList = &pvStack_c;
  if ((*(int **)((int)this + 0x1d8) != (int *)0x0) &&
     (ExceptionList = &pvStack_c, sVar2 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x14))(),
     sVar2 != 0)) {
    (**(code **)(**(int **)((int)this + 0x1d8) + 0x18))(param_1);
    ExceptionList = unaff_EBX;
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x11c);
  if (iVar1 < 0x32d0) {
    if (iVar1 == 0x32cf) {
      FUN_0041d190(this,s_db9000_00801538);
      FUN_0041d230(this,s_db9001_00801530);
      FUN_0041d230(this,s_db9004_00801528);
    }
    else {
      switch(iVar1) {
      case 10000:
        *(undefined2 *)((int)this + 0x1d6) = 1;
        if (*(int *)((int)this + 0x1c4) == 0) {
          pvVar3 = operator_new(0x6c);
          uStack_4 = 0;
          if (pvVar3 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00417e90(pvVar3,this);
          }
          *(int **)((int)this + 0x1c4) = piVar4;
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar4 + 0xc))();
        }
        *(int **)((int)this + 0x1d8) = *(int **)((int)this + 0x1c4);
        (**(code **)(**(int **)((int)this + 0x1c4) + 0x10))();
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_bookopen_00801548,-1,0,0,1,0,0x70,0xffff,0,0);
        break;
      case 0x2711:
        *(undefined2 *)((int)this + 0x1d6) = 1;
        if (*(int *)((int)this + 0x1cc) == 0) {
          pvVar3 = operator_new(0x58);
          uStack_4 = 3;
          if (pvVar3 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_0040d040(pvVar3,this);
          }
          *(int **)((int)this + 0x1cc) = piVar4;
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar4 + 0xc))();
        }
        *(int **)((int)this + 0x1d8) = *(int **)((int)this + 0x1cc);
        (**(code **)(**(int **)((int)this + 0x1cc) + 0x10))();
        break;
      case 0x2712:
        *(undefined2 *)((int)this + 0x1d6) = 1;
        if (*(int *)((int)this + 0x1c8) == 0) {
          pvVar3 = operator_new(0x28);
          uStack_4 = 2;
          if (pvVar3 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_0040bb40(pvVar3,this);
          }
          *(int **)((int)this + 0x1c8) = piVar4;
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar4 + 0xc))();
        }
        *(int **)((int)this + 0x1d8) = *(int **)((int)this + 0x1c8);
        (**(code **)(**(int **)((int)this + 0x1c8) + 0x10))();
        break;
      case 0x2713:
        *(undefined2 *)((int)this + 0x1d6) = 1;
        if (*(int *)((int)this + 0x1e0) == 0) {
          pvVar3 = operator_new(0x10);
          uStack_4 = 1;
          if (pvVar3 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_0040c790(pvVar3,this);
          }
          *(int **)((int)this + 0x1e0) = piVar4;
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar4 + 0xc))();
        }
        *(int **)((int)this + 0x1d8) = *(int **)((int)this + 0x1e0);
        (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))();
        iVar1 = *(int *)(*(int *)((int)this + 0x1b8) + 0x388);
        *(int *)(*(int *)((int)this + 0x1b8) + 0x388) = iVar1 + 1;
        if (iVar1 == 0) {
          FUN_0041d190(this,s_db0408_00801540);
        }
        break;
      case 0x2714:
        *(undefined2 *)((int)this + 0x1d6) = 1;
        if (*(int *)((int)this + 0x1d0) == 0) {
          pvVar3 = operator_new(0x20);
          uStack_4 = 4;
          if (pvVar3 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_0040c900(pvVar3,this);
          }
          *(int **)((int)this + 0x1d0) = piVar4;
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar4 + 0xc))();
        }
        *(int **)((int)this + 0x1d8) = *(int **)((int)this + 0x1d0);
        (**(code **)(**(int **)((int)this + 0x1d0) + 0x10))();
      }
    }
  }
  FUN_0041c290(this,param_1);
  ExceptionList = pvStack_c;
  return;
}


