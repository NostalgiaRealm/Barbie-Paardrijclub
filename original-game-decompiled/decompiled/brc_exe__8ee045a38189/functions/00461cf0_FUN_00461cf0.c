
/* ==== FUN_00461cf0 @ 00461cf0 ==== 
 * signature: undefined __thiscall FUN_00461cf0(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 00461cf0-00461dad
 */

void __thiscall FUN_00461cf0(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080a448 == (int *)0x0) {
    if (DAT_0080a444 == DAT_0080a440) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xff0);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a43c;
      piVar3 = (int *)puVar1[1];
      DAT_0080a440 = piVar3 + 0x3fc;
      DAT_0080a43c = puVar1;
      DAT_0080a444 = piVar3 + 6;
    }
    else {
      piVar3 = DAT_0080a444;
      DAT_0080a444 = DAT_0080a444 + 6;
    }
  }
  else {
    piVar3 = DAT_0080a448;
    DAT_0080a448 = (int *)*DAT_0080a448;
  }
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = *param_3;
    piVar3[3] = param_3[1];
    piVar3[4] = param_3[2];
    piVar3[5] = param_3[3];
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  **(undefined4 **)(param_2 + 4) = piVar3;
  *(int **)(param_2 + 4) = piVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = piVar3;
  return;
}


