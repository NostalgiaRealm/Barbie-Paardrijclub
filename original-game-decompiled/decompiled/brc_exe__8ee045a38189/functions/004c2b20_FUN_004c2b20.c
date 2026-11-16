
/* ==== FUN_004c2b20 @ 004c2b20 ==== 
 * signature: undefined4 * __thiscall FUN_004c2b20(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c2b20-004c2c35
 */

undefined4 * __thiscall
FUN_004c2b20(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ef0d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004c5970(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x5c) = param_3;
  piVar1 = (int *)((int)this + 0x50);
  local_4 = 0;
  iVar5 = **(int **)((int)this + 0x30);
  *(undefined ***)this = &PTR_FUN_007f67d8;
  *(undefined2 *)((int)this + 0x58) = 1;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *piVar1 = 0;
  uVar2 = (**(code **)(iVar5 + 0x94))();
  *(undefined4 *)((int)this + 0x54) = uVar2;
  piVar3 = FUN_0046c780();
  iVar5 = piVar3[5];
  iVar4 = 0;
  if (*(int **)((int)this + 0x54) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)this + 0x54) + 0xb8))
                      (param_2,~*(byte *)((int)this + 0x5c) & 1);
    *(int *)((int)this + 0x4c) = iVar4;
    if (iVar4 != 0) {
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x10) + 0x18))(*(int **)(iVar5 + 0x10),piVar1,0);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x18))
                          (*(int **)((int)this + 0x4c),*piVar1);
        if (iVar5 != 0) {
          (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
          *piVar1 = 0;
        }
      }
    }
    iVar4 = *(int *)((int)this + 0x54);
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(iVar4 + 0x3c);
  }
  if (*piVar1 != 0) {
    if (*(int *)(iVar4 + 0x44) == 0) {
      uVar6 = *(uint *)((int)this + 0x5c) | 1;
    }
    else {
      uVar6 = *(uint *)((int)this + 0x5c) & 0xfffffffe;
    }
    *(uint *)((int)this + 0x5c) = uVar6;
  }
  if ((*(byte *)((int)this + 0x5c) & 1) == 0) {
    *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | 2;
  }
  ExceptionList = pvStack_c;
  return this;
}


