
/* ==== FUN_00424200 @ 00424200 ==== 
 * signature: undefined __thiscall FUN_00424200(void * this, int param_1)
 * body: 00424200-00424274
 */

void __thiscall FUN_00424200(void *this,int param_1)

{
  int iVar1;
  
  if ((((*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) && (*(short *)((int)this + 0x236) != 0)
       ) && (*(short *)((int)this + 0x238) == 0)) &&
     ((*(short *)((int)this + 0x1ca) == 0 && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)))) {
    if (iVar1 == 3) {
      *(undefined2 *)((int)this + 0x1c8) = 1;
      return;
    }
    if (iVar1 == 8) {
      *(undefined4 *)((int)this + 0x1c0) = 1;
      return;
    }
    if (iVar1 == 9) {
      *(undefined4 *)((int)this + 0x1c4) = 1;
      return;
    }
  }
  FUN_00446840(param_1);
  return;
}


