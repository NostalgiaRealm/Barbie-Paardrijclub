
/* ==== FUN_004a9b60 @ 004a9b60 ==== 
 * signature: int * __thiscall FUN_004a9b60(void * this, undefined1 * param_1, int param_2)
 * body: 004a9b60-004a9c87
 */

int * __thiscall FUN_004a9b60(void *this,undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 8) = param_2;
  *(undefined1 *)((int)this + 0xc) = *param_1;
  DAT_008294ac = DAT_008294ac + 1;
  if (DAT_00829498 == (undefined4 *)0x0) {
    if (DAT_008294a8 == (undefined4 *)0x0) {
      puVar3 = DAT_008294a4;
      if (DAT_008294a4 == DAT_008294a0) {
        FUN_004a9c90();
        puVar3 = DAT_008294a4;
      }
      DAT_008294a4 = puVar3 + 6;
    }
    else {
      puVar3 = DAT_008294a8;
      DAT_008294a8 = (undefined4 *)DAT_008294a8[3];
    }
    DAT_00829498 = puVar3;
    *puVar3 = 1;
    DAT_00829498[1] = 0;
    DAT_00829498[2] = 0;
    DAT_00829498[3] = 0;
  }
  if (DAT_008294a8 == (undefined4 *)0x0) {
    if (DAT_008294a4 == DAT_008294a0) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0082949c;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_008294a0 = puVar3 + 0x3fc;
      DAT_0082949c = puVar1;
      DAT_008294a4 = puVar3 + 6;
    }
    else {
      puVar3 = DAT_008294a4;
      DAT_008294a4 = DAT_008294a4 + 6;
    }
  }
  else {
    puVar3 = DAT_008294a8;
    DAT_008294a8 = (undefined4 *)DAT_008294a8[3];
  }
  *(undefined4 **)this = puVar3;
  *puVar3 = 0;
  *(undefined4 **)(*(int *)this + 4) = DAT_00829498;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  return this;
}


