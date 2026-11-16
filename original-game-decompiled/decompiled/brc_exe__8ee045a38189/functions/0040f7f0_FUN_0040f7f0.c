
/* ==== FUN_0040f7f0 @ 0040f7f0 ==== 
 * signature: undefined __thiscall FUN_0040f7f0(void * this, int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040f7f0-0040f8bc
 */

void __thiscall FUN_0040f7f0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  
  while (param_2 != param_3) {
    puVar1 = (undefined4 *)*param_2;
    if (DAT_00809a84 == (int *)0x0) {
      if (DAT_00809a80 == DAT_00809a7c) {
        puVar2 = operator_new(8);
        pvVar3 = operator_new(0xffc);
        puVar2[1] = pvVar3;
        *puVar2 = DAT_00809a78;
        piVar4 = (int *)puVar2[1];
        DAT_00809a7c = piVar4 + 0x3ff;
        DAT_00809a78 = puVar2;
        DAT_00809a80 = piVar4 + 3;
      }
      else {
        piVar4 = DAT_00809a80;
        DAT_00809a80 = DAT_00809a80 + 3;
      }
    }
    else {
      piVar4 = DAT_00809a84;
      DAT_00809a84 = (int *)*DAT_00809a84;
    }
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = param_2[2];
    }
    *piVar4 = param_1;
    piVar4[1] = *(int *)(param_1 + 4);
    **(undefined4 **)(param_1 + 4) = piVar4;
    *(int **)(param_1 + 4) = piVar4;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    param_2 = puVar1;
  }
  return;
}


