
/* ==== FUN_004ad520 @ 004ad520 ==== 
 * signature: undefined __thiscall FUN_004ad520(void * this, void * param_1)
 * body: 004ad520-004ad5da
 */

void __thiscall FUN_004ad520(void *this,void *param_1)

{
  void *this_00;
  int local_1c [2];
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  this_00 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eee88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004ad330(this,param_1);
  if (DAT_008294b8 == 0) {
    param_1 = (void *)0x0;
  }
  else {
    param_1 = (void *)(uint)(*(int *)((int)this + 0x34) != 0);
  }
  if (((short)param_1 == 1) && (*(int *)(*(int *)((int)this + 0x34) + 0x1c) != DAT_008294b8)) {
    param_1 = (void *)0x0;
  }
  FUN_004601c0(this_00,(undefined2 *)&param_1);
  if ((short)param_1 == 1) {
    FUN_004813c0(local_1c,DAT_008294b0);
    local_14 = *(undefined4 *)((int)this + 0x34);
    local_4 = 0;
    FUN_00460340(this_00,local_1c);
    local_4 = 0xffffffff;
    FUN_00477cb0(local_1c);
  }
  ExceptionList = local_c;
  return;
}


