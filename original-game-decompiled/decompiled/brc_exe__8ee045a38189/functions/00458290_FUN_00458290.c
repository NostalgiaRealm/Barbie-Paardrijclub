
/* ==== FUN_00458290 @ 00458290 ==== 
 * signature: int * __thiscall FUN_00458290(void * this, int param_1)
 * body: 00458290-00458379
 */

int * __thiscall FUN_00458290(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec26b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  DAT_0080a424 = DAT_0080a424 + 1;
  if (DAT_0080a420 == (undefined4 *)0x0) {
    if (DAT_0080a41c == DAT_0080a418) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a414;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a418 = puVar3 + 0x3fc;
      DAT_0080a414 = puVar1;
      DAT_0080a41c = puVar3 + 6;
    }
    else {
      puVar3 = DAT_0080a41c;
      DAT_0080a41c = DAT_0080a41c + 6;
    }
  }
  else {
    puVar3 = DAT_0080a420;
    DAT_0080a420 = (undefined4 *)*DAT_0080a420;
  }
  *(undefined4 **)((int)this + 8) = puVar3;
  *puVar3 = puVar3;
  *(int *)(*(int *)((int)this + 8) + 4) = *(int *)((int)this + 8);
  local_4 = 0;
  *(int *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f4a40;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  FUN_004584c0((int)this);
  FUN_004588f0(this);
  ExceptionList = local_c;
  return this;
}


