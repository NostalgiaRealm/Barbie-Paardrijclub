
/* ==== FUN_70053240 @ 70053240 ==== 
 * signature: undefined4 __cdecl FUN_70053240(int param_1, int * param_2, undefined4 * param_3, SIZE_T * param_4, uint param_5)
 * body: 70053240-70053308
 */

undefined4 __cdecl
FUN_70053240(int param_1,int *param_2,undefined4 *param_3,SIZE_T *param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 8) == 0) {
    if (*(int *)(param_1 + 8) == *param_2) {
      return 0x80004005;
    }
    *param_4 = *param_4 - 8;
  }
  uVar4 = *param_4;
  *param_4 = uVar4 + 0x14;
  puVar2 = (undefined4 *)FUN_70057b90(uVar4 + 0x14);
  *param_3 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x107;
    if ((param_5 & 0x20) != 0) {
      puVar2[1] = puVar2[1] | 0x20;
    }
    if ((param_5 & 0x40) != 0) {
      puVar2[1] = puVar2[1] | 0x40;
    }
    puVar2[2] = *param_2;
    puVar2[3] = puVar2 + 5;
    puVar2[4] = uVar4;
    if ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 8) != 0) {
      piVar5 = (int *)puVar2[3];
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar5 = *param_2;
        param_2 = param_2 + 1;
        piVar5 = piVar5 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar5 = (char)*param_2;
        param_2 = (int *)((int)param_2 + 1);
        piVar5 = (int *)((int)piVar5 + 1);
      }
      return 0;
    }
    piVar5 = param_2 + 2;
    piVar6 = (int *)puVar2[3];
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)piVar6 = (char)*piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
      piVar6 = (int *)((int)piVar6 + 1);
    }
    return 0;
  }
  return 0x8007000e;
}


