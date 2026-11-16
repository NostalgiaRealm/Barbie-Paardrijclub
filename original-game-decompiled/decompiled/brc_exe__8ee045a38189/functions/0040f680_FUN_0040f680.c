
/* ==== FUN_0040f680 @ 0040f680 ==== 
 * signature: int * __thiscall FUN_0040f680(void * this, int * param_1)
 * body: 0040f680-0040f7dc
 */

int * __thiscall FUN_0040f680(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  
  *(undefined4 *)((int)this + 4) = 0;
  DAT_00809a88 = DAT_00809a88 + 1;
  if (DAT_00809a84 == (int *)0x0) {
    if (DAT_00809a80 == DAT_00809a7c) {
      puVar4 = operator_new(8);
      pvVar6 = operator_new(0xffc);
      puVar4[1] = pvVar6;
      *puVar4 = DAT_00809a78;
      piVar7 = (int *)puVar4[1];
      DAT_00809a7c = piVar7 + 0x3ff;
      DAT_00809a78 = puVar4;
      DAT_00809a80 = piVar7 + 3;
    }
    else {
      piVar7 = DAT_00809a80;
      DAT_00809a80 = DAT_00809a80 + 3;
    }
  }
  else {
    piVar7 = DAT_00809a84;
    DAT_00809a84 = (int *)*DAT_00809a84;
  }
  *(int **)this = piVar7;
  *piVar7 = (int)piVar7;
  *(int *)(*(int *)this + 4) = *(int *)this;
  puVar4 = (undefined4 *)*param_1;
  iVar1 = **(int **)this;
  puVar3 = (undefined4 *)*puVar4;
  while (puVar3 != puVar4) {
    puVar2 = (undefined4 *)*puVar3;
    if (DAT_00809a84 == (int *)0x0) {
      if (DAT_00809a80 == DAT_00809a7c) {
        puVar5 = operator_new(8);
        pvVar6 = operator_new(0xffc);
        puVar5[1] = pvVar6;
        *puVar5 = DAT_00809a78;
        piVar7 = (int *)puVar5[1];
        DAT_00809a7c = piVar7 + 0x3ff;
        DAT_00809a78 = puVar5;
        DAT_00809a80 = piVar7 + 3;
      }
      else {
        piVar7 = DAT_00809a80;
        DAT_00809a80 = DAT_00809a80 + 3;
      }
    }
    else {
      piVar7 = DAT_00809a84;
      DAT_00809a84 = (int *)*DAT_00809a84;
    }
    if (piVar7 + 2 != (int *)0x0) {
      piVar7[2] = puVar3[2];
    }
    *piVar7 = iVar1;
    piVar7[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar7;
    *(int **)(iVar1 + 4) = piVar7;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    puVar3 = puVar2;
  }
  return this;
}


