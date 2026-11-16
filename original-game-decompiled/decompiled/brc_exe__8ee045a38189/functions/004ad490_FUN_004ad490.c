
/* ==== FUN_004ad490 @ 004ad490 ==== 
 * signature: undefined __thiscall FUN_004ad490(void * this, void * param_1)
 * body: 004ad490-004ad51d
 */

void __thiscall FUN_004ad490(void *this,void *param_1)

{
  void *this_00;
  int local_1c [2];
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  this_00 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eee68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004ad310(this,param_1);
  FUN_0045ffb0(this_00,(undefined2 *)&param_1);
  if ((short)param_1 == 1) {
    FUN_004813c0(local_1c,DAT_008294b0);
    local_4 = 0;
    FUN_00460360(this_00,local_1c);
    (**(code **)(*(int *)this + 0x18))(local_14);
    local_4 = 0xffffffff;
    FUN_00477cb0(local_1c);
  }
  ExceptionList = local_c;
  return;
}


