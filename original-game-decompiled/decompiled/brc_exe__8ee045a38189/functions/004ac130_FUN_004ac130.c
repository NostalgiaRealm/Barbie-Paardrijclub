
/* ==== FUN_004ac130 @ 004ac130 ==== 
 * signature: undefined4 * __thiscall FUN_004ac130(void * this, int * param_1)
 * body: 004ac130-004ac1b9
 */

undefined4 * __thiscall FUN_004ac130(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = operator_new(((param_1[1] - *param_1) / 0x1c) * 0x1c);
  *(undefined4 **)this = puVar5;
  puVar1 = (undefined4 *)param_1[1];
  puVar4 = (undefined4 *)*param_1;
  while (puVar3 = puVar5, puVar2 = puVar4, puVar2 != puVar1) {
    puVar4 = puVar2 + 7;
    puVar5 = puVar3 + 7;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[5] = puVar2[5];
      *(undefined2 *)(puVar3 + 6) = *(undefined2 *)(puVar2 + 6);
    }
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar3;
  return this;
}


