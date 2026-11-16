
/* ==== FUN_00453f90 @ 00453f90 ==== 
 * signature: int * __thiscall FUN_00453f90(void * this, undefined1 * param_1, int param_2)
 * body: 00453f90-004540b7
 */

int * __thiscall FUN_00453f90(void *this,undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 8) = param_2;
  *(undefined1 *)((int)this + 0xc) = *param_1;
  DAT_0080a3d8 = DAT_0080a3d8 + 1;
  if (DAT_0080a3e0 == (undefined4 *)0x0) {
    if (DAT_0080a3dc == (undefined4 *)0x0) {
      puVar3 = DAT_0080a3d0;
      if (DAT_0080a3d0 == DAT_0080a3cc) {
        FUN_004540c0();
        puVar3 = DAT_0080a3d0;
      }
      DAT_0080a3d0 = puVar3 + 6;
    }
    else {
      puVar3 = DAT_0080a3dc;
      DAT_0080a3dc = (undefined4 *)DAT_0080a3dc[3];
    }
    DAT_0080a3e0 = puVar3;
    *puVar3 = 1;
    DAT_0080a3e0[1] = 0;
    DAT_0080a3e0[2] = 0;
    DAT_0080a3e0[3] = 0;
  }
  if (DAT_0080a3dc == (undefined4 *)0x0) {
    if (DAT_0080a3d0 == DAT_0080a3cc) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a3d4;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_0080a3cc = puVar3 + 0x3fc;
      DAT_0080a3d0 = puVar3 + 6;
      DAT_0080a3d4 = puVar1;
    }
    else {
      puVar3 = DAT_0080a3d0;
      DAT_0080a3d0 = DAT_0080a3d0 + 6;
    }
  }
  else {
    puVar3 = DAT_0080a3dc;
    DAT_0080a3dc = (undefined4 *)DAT_0080a3dc[3];
  }
  *(undefined4 **)this = puVar3;
  *puVar3 = 0;
  *(undefined4 **)(*(int *)this + 4) = DAT_0080a3e0;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  return this;
}


