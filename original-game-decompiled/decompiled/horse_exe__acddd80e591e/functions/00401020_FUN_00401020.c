
/* ==== FUN_00401020 @ 00401020 ==== 
 * signature: uint __thiscall FUN_00401020(void * this, uint param_1, int param_2, int param_3)
 * body: 00401020-004010bd
 */

uint __thiscall FUN_00401020(void *this,uint param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1 + 1;
    if (*(int *)((int)this + 4) < (int)uVar4) {
      *(uint *)((int)this + 4) = uVar4;
      pvVar1 = operator_new(uVar4);
      if ((param_2 != 0) && (iVar2 = 0, 0 < *(int *)this)) {
        do {
          iVar3 = iVar2 + 1;
          *(undefined1 *)(iVar2 + (int)pvVar1) =
               *(undefined1 *)(*(int *)((int)this + 8) + -1 + iVar3);
          iVar2 = iVar3;
        } while (iVar3 < *(int *)this);
      }
      FUN_00405a22(*(LPVOID *)((int)this + 8));
      *(void **)((int)this + 8) = pvVar1;
    }
    if (param_3 != 0) {
      iVar2 = *(int *)((int)this + 8);
      for (uVar4 = -(uint)(param_2 != 0) & param_1;
          (iVar2 != 0 && ((int)uVar4 < *(int *)((int)this + 4))); uVar4 = uVar4 + 1) {
        *(undefined1 *)(iVar2 + uVar4) = 0;
        iVar2 = *(int *)((int)this + 8);
      }
    }
    if ((int)param_1 < *(int *)this) {
      *(uint *)this = param_1;
    }
    *(undefined1 *)(*(int *)((int)this + 8) + *(int *)this) = 0;
    return param_1;
  }
  return *(uint *)this;
}


