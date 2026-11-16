
/* ==== FUN_0046f880 @ 0046f880 ==== 
 * signature: undefined4 * __thiscall FUN_0046f880(void * this, int param_1)
 * body: 0046f880-0046f96a
 */

undefined4 * __thiscall FUN_0046f880(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed2eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_007f4b4c;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_0080e9dc = DAT_0080e9dc + 1;
  if (DAT_0080e9d8 == (undefined4 *)0x0) {
    if (DAT_0080e9d4 == DAT_0080e9d0) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080e9cc;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080e9d0 = puVar3 + 0x3ff;
      DAT_0080e9cc = puVar1;
      DAT_0080e9d4 = puVar3 + 3;
    }
    else {
      puVar3 = DAT_0080e9d4;
      DAT_0080e9d4 = DAT_0080e9d4 + 3;
    }
  }
  else {
    puVar3 = DAT_0080e9d8;
    DAT_0080e9d8 = (undefined4 *)*DAT_0080e9d8;
  }
  *(undefined4 **)((int)this + 0xc) = puVar3;
  *puVar3 = puVar3;
  *(int *)(*(int *)((int)this + 0xc) + 4) = *(int *)((int)this + 0xc);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f5298;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_0046fab0(this,param_1);
  ExceptionList = local_c;
  return this;
}


