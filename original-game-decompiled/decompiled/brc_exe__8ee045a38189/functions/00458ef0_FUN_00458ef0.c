
/* ==== FUN_00458ef0 @ 00458ef0 ==== 
 * signature: undefined __thiscall FUN_00458ef0(void * this, int * param_1)
 * body: 00458ef0-00458f8b
 */

void __thiscall FUN_00458ef0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)this;
  puVar2 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)*puVar1;
  puVar6 = (undefined4 *)*puVar2;
  while (puVar3 != puVar1) {
    if (puVar6 == puVar2) goto LAB_00458f6a;
    if ((int)puVar6[2] < (int)puVar3[2]) {
      puVar4 = (undefined4 *)*puVar6;
      *(undefined4 **)puVar4[1] = puVar3;
      *(undefined4 **)puVar6[1] = puVar4;
      *(undefined4 **)puVar3[1] = puVar6;
      uVar5 = puVar3[1];
      puVar3[1] = puVar4[1];
      puVar4[1] = puVar6[1];
      puVar6[1] = uVar5;
      puVar6 = puVar4;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if (puVar6 != puVar2) {
    *(undefined4 **)puVar2[1] = puVar1;
    *(undefined4 **)puVar6[1] = puVar2;
    *(undefined4 **)puVar1[1] = puVar6;
    uVar5 = puVar1[1];
    puVar1[1] = puVar2[1];
    puVar2[1] = puVar6[1];
    puVar6[1] = uVar5;
  }
LAB_00458f6a:
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1[1];
  param_1[1] = 0;
  return;
}


