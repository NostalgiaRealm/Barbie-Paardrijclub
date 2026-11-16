
/* ==== FUN_0044a220 @ 0044a220 ==== 
 * signature: int * __thiscall FUN_0044a220(void * this, undefined1 * param_1)
 * body: 0044a220-0044a344
 */

int * __thiscall FUN_0044a220(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0xc) = *param_1;
  DAT_0080a314 = DAT_0080a314 + 1;
  if (DAT_0080a31c == (undefined4 *)0x0) {
    if (DAT_0080a318 == (undefined4 *)0x0) {
      puVar3 = DAT_0080a30c;
      if (DAT_0080a30c == DAT_0080a308) {
        FUN_0044a020();
        puVar3 = DAT_0080a30c;
      }
      DAT_0080a30c = puVar3 + 6;
    }
    else {
      puVar3 = DAT_0080a318;
      DAT_0080a318 = (undefined4 *)DAT_0080a318[3];
    }
    DAT_0080a31c = puVar3;
    *puVar3 = 1;
    DAT_0080a31c[1] = 0;
    DAT_0080a31c[2] = 0;
    DAT_0080a31c[3] = 0;
  }
  if (DAT_0080a318 == (undefined4 *)0x0) {
    if (DAT_0080a30c == DAT_0080a308) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a310;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a308 = puVar3 + 0x3fc;
      DAT_0080a30c = puVar3 + 6;
      DAT_0080a310 = puVar1;
    }
    else {
      puVar3 = DAT_0080a30c;
      DAT_0080a30c = DAT_0080a30c + 6;
    }
  }
  else {
    puVar3 = DAT_0080a318;
    DAT_0080a318 = (undefined4 *)DAT_0080a318[3];
  }
  *(undefined4 **)this = puVar3;
  *puVar3 = 0;
  *(undefined4 **)(*(int *)this + 4) = DAT_0080a31c;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  return this;
}


