
/* ==== FUN_0040ac90 @ 0040ac90 ==== 
 * signature: undefined __thiscall FUN_0040ac90(void * this, int param_1, int * param_2)
 * body: 0040ac90-0040adae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040ac90(void *this,int param_1,int *param_2)

{
  float local_14;
  float local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9b28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00809a70 & 1) == 0) {
    DAT_00809a70 = DAT_00809a70 | 1;
    _DAT_00809a68 = 0;
    _DAT_00809a6c = 0;
    ExceptionList = &local_c;
    FUN_007ddf0d(0x40adc0);
  }
  if (param_1 == -0x66) {
    if ((*param_2 == 1) && (*(int *)((int)this + 0x1bc) == 1)) {
      local_14 = 0.0;
      local_10 = 0.0;
      local_4 = 0;
      (**(code **)(*(int *)((int)this + -0x18) + 0xd4))(&local_14);
      if (local_14 < 350.0) {
        if (200.0 <= local_10) {
          *(undefined2 *)((int)this + 0x1a8) = 1;
        }
        else {
          *(undefined2 *)((int)this + 0x1aa) = 1;
        }
      }
      local_4 = 0xffffffff;
    }
  }
  else if (param_1 == 13000) {
    *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fc) = 1;
    (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("bridgeS",1);
    ExceptionList = local_c;
    return;
  }
  FUN_0041c860(this,param_1,param_2);
  ExceptionList = local_c;
  return;
}


