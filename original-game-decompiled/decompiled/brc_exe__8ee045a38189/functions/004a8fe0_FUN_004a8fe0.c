
/* ==== FUN_004a8fe0 @ 004a8fe0 ==== 
 * signature: int * __thiscall FUN_004a8fe0(void * this, undefined1 * param_1, int param_2)
 * body: 004a8fe0-004a9107
 */

int * __thiscall FUN_004a8fe0(void *this,undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 8) = param_2;
  *(undefined1 *)((int)this + 0xc) = *param_1;
  DAT_0082948c = DAT_0082948c + 1;
  if (DAT_00829494 == (undefined4 *)0x0) {
    if (DAT_00829490 == (undefined4 *)0x0) {
      puVar3 = DAT_00829484;
      if (DAT_00829484 == DAT_00829480) {
        FUN_004a9110();
        puVar3 = DAT_00829484;
      }
      DAT_00829484 = puVar3 + 5;
    }
    else {
      puVar3 = DAT_00829490;
      DAT_00829490 = (undefined4 *)DAT_00829490[3];
    }
    DAT_00829494 = puVar3;
    *puVar3 = 1;
    DAT_00829494[1] = 0;
    DAT_00829494[2] = 0;
    DAT_00829494[3] = 0;
  }
  if (DAT_00829490 == (undefined4 *)0x0) {
    if (DAT_00829484 == DAT_00829480) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_00829488;
      puVar3 = (undefined4 *)puVar1[1];
      DAT_00829480 = puVar3 + 0x3fc;
      DAT_00829484 = puVar3 + 5;
      DAT_00829488 = puVar1;
    }
    else {
      puVar3 = DAT_00829484;
      DAT_00829484 = DAT_00829484 + 5;
    }
  }
  else {
    puVar3 = DAT_00829490;
    DAT_00829490 = (undefined4 *)DAT_00829490[3];
  }
  *(undefined4 **)this = puVar3;
  *puVar3 = 0;
  *(undefined4 **)(*(int *)this + 4) = DAT_00829494;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  return this;
}


