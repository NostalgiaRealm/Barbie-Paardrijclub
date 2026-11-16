
/* ==== FUN_004057e0 @ 004057e0 ==== 
 * signature: undefined4 * __thiscall FUN_004057e0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004057e0-004058b4
 */

undefined4 * __thiscall
FUN_004057e0(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *this_00;
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c7d9;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 0x4c);
  ExceptionList = &local_c;
  FUN_004011a0(this_00);
  local_4 = 0;
  FUN_004011a0((undefined4 *)((int)this + 0x90));
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar1 = GetSystemMetrics(0);
  *(int *)((int)this + 0x9c) = iVar1;
  iVar1 = GetSystemMetrics(1);
  *(int *)((int)this + 0xa0) = iVar1;
  *(undefined4 *)((int)this + 0x18) = param_4;
  *(undefined ***)this = &PTR_FUN_0040d1fc;
  *(undefined4 *)((int)this + 0x1c) = param_5;
  *(undefined4 *)((int)this + 0x7c) = param_6;
  if (param_1 == (char *)0x0) {
    FUN_00401000(this_00);
  }
  else {
    FUN_004010f0(this_00,param_1,0,0);
  }
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined1 *)((int)this + 0x48) = 0;
  ExceptionList = local_c;
  return this;
}


