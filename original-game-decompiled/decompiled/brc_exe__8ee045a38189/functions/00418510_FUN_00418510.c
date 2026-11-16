
/* ==== FUN_00418510 @ 00418510 ==== 
 * signature: undefined __thiscall FUN_00418510(void * this, short param_1)
 * body: 00418510-004185ac
 */

void __thiscall FUN_00418510(void *this,short param_1)

{
  void *pvVar1;
  undefined4 *this_00;
  short sVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea5fb;
  local_c = ExceptionList;
  if (param_1 == 0) {
    pvVar1 = *(void **)((int)this + 0x54);
    if (pvVar1 == (void *)0x0) {
      return;
    }
    sVar2 = 1;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0x54) == 0) {
      ExceptionList = &local_c;
      pvVar1 = operator_new(0x128);
      local_4 = 0;
      if (pvVar1 == (void *)0x0) {
        this_00 = (undefined4 *)0x0;
      }
      else {
        this_00 = FUN_00416880(pvVar1,*(int *)((int)this + 0x10),
                               *(undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0x1b8) + 0x184)
                              );
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x54) = this_00;
      FUN_00417340(this_00,1);
    }
    pvVar1 = *(void **)((int)this + 0x54);
    sVar2 = 0;
  }
  FUN_00417340(pvVar1,sVar2);
  ExceptionList = local_c;
  return;
}


