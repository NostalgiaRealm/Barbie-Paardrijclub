
/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: undefined4 * __thiscall FUN_00403fd0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00403fd0-00404061
 */

undefined4 * __thiscall
FUN_00403fd0(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c78b;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  FUN_004011a0(this_00);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0040d220;
  if (param_1 == (char *)0x0) {
    FUN_00401000(this_00);
  }
  else {
    FUN_004010f0(this_00,param_1,0,0);
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x3c) = param_6;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined4 *)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  ExceptionList = local_c;
  return this;
}


