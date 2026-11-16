
/* ==== FUN_0041d035 @ 0041d035 ==== 
 * signature: bool __thiscall FUN_0041d035(void * this, int param_1)
 * body: 0041d035-0041d0aa
 */

bool __thiscall FUN_0041d035(void *this,int param_1)

{
  int *piVar1;
  int local_8;
  
  if (param_1 < 1) {
    FUN_0041d2c2(this,param_1);
    piVar1 = *(int **)((int)this + 0x80);
    local_8 = 0;
    if (piVar1 != (int *)0x0) {
      local_8 = (**(code **)(*piVar1 + 0x18))();
    }
    while (local_8 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0x1c))(&local_8);
      (**(code **)(*piVar1 + 0x90))();
    }
  }
  else if (param_1 == 1) {
    FUN_0041d2c2(this,1);
  }
  return param_1 < 1;
}


