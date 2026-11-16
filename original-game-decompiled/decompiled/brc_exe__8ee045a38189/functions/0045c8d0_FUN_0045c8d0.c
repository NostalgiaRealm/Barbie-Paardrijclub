
/* ==== FUN_0045c8d0 @ 0045c8d0 ==== 
 * signature: undefined __thiscall FUN_0045c8d0(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 0045c8d0-0045c981
 */

void __thiscall FUN_0045c8d0(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080a464 == (int *)0x0) {
    if (DAT_0080a460 == DAT_0080a45c) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a458;
      piVar3 = (int *)puVar1[1];
      DAT_0080a45c = piVar3 + 0x400;
      DAT_0080a458 = puVar1;
      DAT_0080a460 = piVar3 + 4;
    }
    else {
      piVar3 = DAT_0080a460;
      DAT_0080a460 = DAT_0080a460 + 4;
    }
  }
  else {
    piVar3 = DAT_0080a464;
    DAT_0080a464 = (int *)*DAT_0080a464;
  }
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = *param_3;
    piVar3[3] = param_3[1];
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  **(undefined4 **)(param_2 + 4) = piVar3;
  *(int **)(param_2 + 4) = piVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = piVar3;
  return;
}


