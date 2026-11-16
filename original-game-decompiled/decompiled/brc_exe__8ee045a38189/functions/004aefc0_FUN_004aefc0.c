
/* ==== FUN_004aefc0 @ 004aefc0 ==== 
 * signature: undefined __thiscall FUN_004aefc0(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 004aefc0-004af071
 */

void __thiscall FUN_004aefc0(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_008614dc == (int *)0x0) {
    if (DAT_008614d8 == DAT_008614d4) {
      puVar1 = operator_new(8);
      pvVar2 = operator_new(0x1000);
      puVar1[1] = pvVar2;
      *puVar1 = DAT_008614d0;
      piVar3 = (int *)puVar1[1];
      DAT_008614d4 = piVar3 + 0x400;
      DAT_008614d0 = puVar1;
      DAT_008614d8 = piVar3 + 4;
    }
    else {
      piVar3 = DAT_008614d8;
      DAT_008614d8 = DAT_008614d8 + 4;
    }
  }
  else {
    piVar3 = DAT_008614dc;
    DAT_008614dc = (int *)*DAT_008614dc;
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


