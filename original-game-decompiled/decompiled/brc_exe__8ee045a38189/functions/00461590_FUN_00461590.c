
/* ==== FUN_00461590 @ 00461590 ==== 
 * signature: int __thiscall FUN_00461590(void * this, int param_1, int param_2)
 * body: 00461590-00461630
 */

int __thiscall FUN_00461590(void *this,int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int local_10 [3];
  undefined4 local_4;
  
  local_10[2] = param_2;
  local_10[0] = 0;
  local_10[1] = 0;
  local_4 = 0;
  piVar1 = (int *)FUN_00461640(param_1);
  FUN_00461cf0(piVar1,&param_2,*piVar1,local_10);
  piVar2 = (int *)FUN_00461640(param_1);
  piVar1 = *(int **)((int)this + 0x20);
  param_2 = *(int *)(*piVar2 + 4) + 8;
  if ((piVar1 == *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x1c) != piVar1)) {
    FUN_0049d660((void *)((int)this + 0x1c),*(int **)((int)this + 0x1c),&param_2);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
    }
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 4;
  }
  *(undefined2 *)((int)this + 0x10) = 1;
  piVar1 = (int *)FUN_00461640(param_1);
  return *(int *)(*piVar1 + 4) + 8;
}


