
/* ==== FUN_00420c60 @ 00420c60 ==== 
 * signature: undefined __thiscall FUN_00420c60(void * this, int param_1, int * param_2)
 * body: 00420c60-00420d4c
 */

void __thiscall FUN_00420c60(void *this,int param_1,int *param_2)

{
  float unaff_ESI;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaa38;
  local_c = ExceptionList;
  if (param_1 == -0x67) {
    if (*(short *)((int)this + 0x1a8) != 0) {
      *(undefined2 *)((int)this + 0x1a8) = 0;
      return;
    }
  }
  else if (param_1 == 13000) {
    local_14 = 0;
    local_10 = (void *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    (**(code **)(*(int *)((int)this + -0x18) + 0xd4))(&local_14);
    if ((unaff_ESI < 15.0) || (604.0 < unaff_ESI)) {
      *(undefined2 *)(*(int *)((int)this + 0x1a0) + 0x3fc) = 1;
      (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("bridgeS",1);
    }
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_c;
  FUN_0041c860(this,param_1,param_2);
  ExceptionList = local_c;
  return;
}


