
/* ==== FUN_00449ef0 @ 00449ef0 ==== 
 * signature: int * __thiscall FUN_00449ef0(void * this, undefined1 * param_1)
 * body: 00449ef0-0044a014
 */

int * __thiscall FUN_00449ef0(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0xc) = *param_1;
  DAT_0080a340 = DAT_0080a340 + 1;
  if (DAT_0080a348 == (undefined4 *)0x0) {
    if (DAT_0080a344 == (undefined4 *)0x0) {
      puVar3 = DAT_0080a338;
      if (DAT_0080a338 == DAT_0080a334) {
        FUN_00449d70();
        puVar3 = DAT_0080a338;
      }
      DAT_0080a338 = puVar3 + 6;
    }
    else {
      puVar3 = DAT_0080a344;
      DAT_0080a344 = (undefined4 *)DAT_0080a344[3];
    }
    DAT_0080a348 = puVar3;
    *puVar3 = 1;
    DAT_0080a348[1] = 0;
    DAT_0080a348[2] = 0;
    DAT_0080a348[3] = 0;
  }
  if (DAT_0080a344 == (undefined4 *)0x0) {
    if (DAT_0080a338 == DAT_0080a334) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a33c;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a334 = puVar3 + 0x3fc;
      DAT_0080a338 = puVar3 + 6;
      DAT_0080a33c = puVar1;
    }
    else {
      puVar3 = DAT_0080a338;
      DAT_0080a338 = DAT_0080a338 + 6;
    }
  }
  else {
    puVar3 = DAT_0080a344;
    DAT_0080a344 = (undefined4 *)DAT_0080a344[3];
  }
  *(undefined4 **)this = puVar3;
  *puVar3 = 0;
  *(undefined4 **)(*(int *)this + 4) = DAT_0080a348;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  return this;
}


