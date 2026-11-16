
/* ==== FUN_0046d450 @ 0046d450 ==== 
 * signature: undefined __thiscall FUN_0046d450(void * this, undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 0046d450-0046d4f0
 */

void __thiscall FUN_0046d450(void *this,undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080e9b8 == (int *)0x0) {
    if (DAT_0080e9b4 == DAT_0080e9b0) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xfe4);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080e9ac;
      DAT_0080e9b4 = (int *)puVar1[1];
      DAT_0080e9b0 = DAT_0080e9b4 + 0x3f9;
      DAT_0080e9ac = puVar1;
    }
    piVar3 = DAT_0080e9b4;
    DAT_0080e9b4 = DAT_0080e9b4 + 9;
  }
  else {
    piVar3 = DAT_0080e9b8;
    DAT_0080e9b8 = (int *)*DAT_0080e9b8;
  }
  if (piVar3 + 2 != (int *)0x0) {
    FUN_0046d500(piVar3 + 2,param_3);
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  **(undefined4 **)(param_2 + 4) = piVar3;
  *(int **)(param_2 + 4) = piVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = piVar3;
  return;
}


