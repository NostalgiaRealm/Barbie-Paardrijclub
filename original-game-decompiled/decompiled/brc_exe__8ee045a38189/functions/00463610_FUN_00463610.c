
/* ==== FUN_00463610 @ 00463610 ==== 
 * signature: undefined __thiscall FUN_00463610(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 00463610-004636c1
 */

void __thiscall FUN_00463610(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080a960 == (int *)0x0) {
    if (DAT_0080a95c == DAT_0080a958) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a954;
      piVar3 = (int *)puVar1[1];
      DAT_0080a958 = piVar3 + 0x400;
      DAT_0080a954 = puVar1;
      DAT_0080a95c = piVar3 + 4;
    }
    else {
      piVar3 = DAT_0080a95c;
      DAT_0080a95c = DAT_0080a95c + 4;
    }
  }
  else {
    piVar3 = DAT_0080a960;
    DAT_0080a960 = (int *)*DAT_0080a960;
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


