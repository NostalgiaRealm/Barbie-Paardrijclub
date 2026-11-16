
/* ==== FUN_5a002420 @ 5a002420 ==== 
 * signature: int __thiscall FUN_5a002420(void * this, int * param_1, undefined4 param_2)
 * body: 5a002420-5a00250a
 */

int __thiscall FUN_5a002420(void *this,int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)((int)this + 0x8c) == 0) || (*(int *)((int)this + 0x90) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,(int)this + 0x8c,0);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0xc))
                        (*(undefined4 *)((int)this + 0x8c),(int)this + 0x3c);
      if (iVar1 < 0) {
        FUN_5a002280((int)this);
      }
      else {
        iVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x14))
                          (*(undefined4 *)((int)this + 0x8c),param_2,(int)this + 0x90);
        if (iVar1 < 0) {
          FUN_5a002280((int)this);
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


