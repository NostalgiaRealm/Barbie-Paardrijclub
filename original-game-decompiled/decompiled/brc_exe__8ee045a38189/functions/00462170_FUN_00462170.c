
/* ==== FUN_00462170 @ 00462170 ==== 
 * signature: undefined __thiscall FUN_00462170(void * this, int * param_1, int * param_2, int param_3)
 * body: 00462170-00462282
 */

void __thiscall FUN_00462170(void *this,int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 local_8 [2];
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  *param_1 = *param_2;
  puVar3 = *(undefined4 **)((int)this + 0x20);
  puVar4 = *(undefined4 **)((int)this + 0x1c);
  uVar10 = 0;
  piVar11 = param_1;
  puVar7 = FUN_00463ba0(local_8,(int)puVar3 - (int)puVar4 >> 2);
  FUN_00463c10(puVar4,puVar3,(undefined4 *)*puVar7,puVar7[1],uVar10,(uint)piVar11);
  if (param_2[1] == param_3) {
    piVar11 = *(int **)((int)this + 0x2c);
    piVar6 = param_2;
    while (piVar6 = piVar6 + 2, piVar6 != piVar11) {
      *param_2 = *piVar6;
      param_2[1] = piVar6[1];
      param_2 = param_2 + 2;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
  }
  else {
    *param_2 = *param_2 + param_3;
    param_2[1] = param_2[1] - param_3;
  }
  if ((*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) & 0xfffffff8U) != 0) {
    puVar9 = *(uint **)((int)this + 0x2c);
    puVar8 = puVar9 + -2;
    if (**(uint **)(*(int *)((int)this + 0x20) + -4) < *puVar8) {
      puVar5 = *(uint **)((int)this + 0x2c);
      for (; puVar9 != puVar5; puVar9 = puVar9 + 2) {
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8 = puVar8 + 2;
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
    }
  }
  if ((iVar2 != 0) && (iVar1 != 0)) {
    (**(code **)(*(int *)this + 0x70))(iVar2,iVar1);
  }
  (**(code **)(*(int *)this + 0x94))(iVar2,*param_1,param_1[1]);
  return;
}


