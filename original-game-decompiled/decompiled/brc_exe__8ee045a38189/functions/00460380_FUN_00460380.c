
/* ==== FUN_00460380 @ 00460380 ==== 
 * signature: int * __thiscall FUN_00460380(void * this, int param_1)
 * body: 00460380-00460485
 */

int * __thiscall FUN_00460380(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec869;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00496740(this);
  *(undefined4 *)((int)this + 0x18) = 0;
  DAT_0080a964 = DAT_0080a964 + 1;
  local_4 = 0;
  if (DAT_0080a960 == (undefined4 *)0x0) {
    if (DAT_0080a95c == DAT_0080a958) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a954;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a958 = puVar3 + 0x400;
      DAT_0080a954 = puVar1;
      DAT_0080a95c = puVar3 + 4;
    }
    else {
      puVar3 = DAT_0080a95c;
      DAT_0080a95c = DAT_0080a95c + 4;
    }
  }
  else {
    puVar3 = DAT_0080a960;
    DAT_0080a960 = (undefined4 *)*DAT_0080a960;
  }
  *(undefined4 **)((int)this + 0x14) = puVar3;
  *puVar3 = puVar3;
  *(int *)(*(int *)((int)this + 0x14) + 4) = *(int *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  *(int *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_007f4d08;
  *(undefined4 *)((int)this + 0x34) = 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_004605f0(this);
  ExceptionList = local_c;
  return this;
}


