
/* ==== FUN_00459250 @ 00459250 ==== 
 * signature: undefined __thiscall FUN_00459250(void * this, undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 00459250-004592f0
 */

void __thiscall FUN_00459250(void *this,undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080a420 == (int *)0x0) {
    if (DAT_0080a41c == DAT_0080a418) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a414;
      DAT_0080a41c = (int *)puVar1[1];
      DAT_0080a418 = DAT_0080a41c + 0x3fc;
      DAT_0080a414 = puVar1;
    }
    piVar3 = DAT_0080a41c;
    DAT_0080a41c = DAT_0080a41c + 6;
  }
  else {
    piVar3 = DAT_0080a420;
    DAT_0080a420 = (int *)*DAT_0080a420;
  }
  if (piVar3 + 2 != (int *)0x0) {
    FUN_00459300(piVar3 + 2,param_3);
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  **(undefined4 **)(param_2 + 4) = piVar3;
  *(int **)(param_2 + 4) = piVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = piVar3;
  return;
}


