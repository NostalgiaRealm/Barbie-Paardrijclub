
/* ==== FUN_00483200 @ 00483200 ==== 
 * signature: int * __thiscall FUN_00483200(void * this, int param_1, short param_2, int * param_3)
 * body: 00483200-004832c7
 */

int * __thiscall FUN_00483200(void *this,int param_1,short param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  void *local_4;
  
  uVar1 = DAT_008253e8;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if ((DAT_008253e8 & 3) != 0) {
      iVar2 = 4 - (DAT_008253e8 & 3);
    }
    param_1 = param_1 + 4;
  }
  local_4 = this;
  if (*param_3 != 0) {
    local_4 = (void *)(*param_3 - DAT_008253ec);
  }
  DAT_008253e8 = DAT_008253e8 + iVar2 + param_1;
  if (DAT_008253f0 < (int)DAT_008253e8) {
    uVar4 = (int)DAT_008253e8 >> 0x1f;
    iVar5 = DAT_008253e8 + (0x100 - (((DAT_008253e8 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4));
    (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
    (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar5);
    DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
    DAT_008253f0 = iVar5;
  }
  if (*param_3 != 0) {
    *param_3 = (int)local_4 + DAT_008253ec;
  }
  piVar3 = (int *)(DAT_008253ec + uVar1);
  if (param_2 != 0) {
    *piVar3 = iVar2;
    piVar3 = (int *)((int)piVar3 + iVar2 + 4);
  }
  return piVar3;
}


