
/* ==== FUN_00424180 @ 00424180 ==== 
 * signature: undefined __thiscall FUN_00424180(void * this, int param_1)
 * body: 00424180-004241f7
 */

void __thiscall FUN_00424180(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if ((*(short *)((int)this + 0x236) != 0) && (*(short *)((int)this + 0x238) == 0)) {
        return;
      }
      (**(code **)(*(int *)this + 0xd0))(1);
      return;
    }
    if (iVar1 == 8) {
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      *(undefined4 *)((int)this + 0x1c0) = 0;
      return;
    }
    if (iVar1 == 9) {
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      *(undefined4 *)((int)this + 0x1c4) = 0;
      return;
    }
  }
  FUN_0041c260(this,param_1);
  return;
}


