
/* ==== FUN_00419610 @ 00419610 ==== 
 * signature: undefined __thiscall FUN_00419610(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 00419610-004196b8
 */

void __thiscall FUN_00419610(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_00809bcc == (int *)0x0) {
    if (DAT_00809bc8 == DAT_00809bc4) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0xffc);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_00809bd4;
      piVar3 = (int *)puVar1[1];
      DAT_00809bc4 = piVar3 + 0x3ff;
      DAT_00809bc8 = piVar3 + 3;
      DAT_00809bd4 = puVar1;
    }
    else {
      piVar3 = DAT_00809bc8;
      DAT_00809bc8 = DAT_00809bc8 + 3;
    }
  }
  else {
    piVar3 = DAT_00809bcc;
    DAT_00809bcc = (int *)*DAT_00809bcc;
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


