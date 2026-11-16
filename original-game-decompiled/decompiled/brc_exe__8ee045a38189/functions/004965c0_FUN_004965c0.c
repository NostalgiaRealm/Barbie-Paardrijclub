
/* ==== FUN_004965c0 @ 004965c0 ==== 
 * signature: undefined __thiscall FUN_004965c0(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 004965c0-0049666b
 */

void __thiscall FUN_004965c0(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0080a4e4 == (int *)0x0) {
    if (DAT_0080a4e0 == DAT_0080a4dc) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_0080a4d8;
      piVar3 = (int *)puVar1[1];
      DAT_0080a4dc = piVar3 + 0x3ff;
      DAT_0080a4d8 = puVar1;
      DAT_0080a4e0 = piVar3 + 3;
    }
    else {
      piVar3 = DAT_0080a4e0;
      DAT_0080a4e0 = DAT_0080a4e0 + 3;
    }
  }
  else {
    piVar3 = DAT_0080a4e4;
    DAT_0080a4e4 = (int *)*DAT_0080a4e4;
  }
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = *param_3;
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  **(undefined4 **)(param_2 + 4) = piVar3;
  *(int **)(param_2 + 4) = piVar3;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = piVar3;
  return;
}


