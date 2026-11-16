
/* ==== FUN_70060a30 @ 70060a30 ==== 
 * signature: undefined4 __cdecl FUN_70060a30(uint * param_1, uint * param_2)
 * body: 70060a30-70060aa9
 */

undefined4 __cdecl FUN_70060a30(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar2 = *param_2;
  puVar3 = param_2 + 2;
  puVar4 = param_1;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  if (param_1[2] != 0) {
    uVar2 = (int)param_1 + param_1[2];
    param_1[2] = uVar2;
    if (*(int *)(uVar2 + 0x30) != 0) {
      *(int *)(uVar2 + 0x30) = *(int *)(uVar2 + 0x30) + (int)param_1;
    }
    if (*(int *)(uVar2 + 0x34) != 0) {
      *(int *)(uVar2 + 0x34) = *(int *)(uVar2 + 0x34) + (int)param_1;
    }
  }
  if (param_1[3] != 0) {
    uVar2 = (int)param_1 + param_1[3];
    param_1[3] = uVar2;
    if (*(int *)(uVar2 + 8) != 0) {
      *(int *)(uVar2 + 8) = *(int *)(uVar2 + 8) + (int)param_1;
    }
    if (*(int *)(uVar2 + 0xc) != 0) {
      *(int *)(uVar2 + 0xc) = *(int *)(uVar2 + 0xc) + (int)param_1;
    }
  }
  if (param_1[8] != 0) {
    param_1[8] = param_1[8] + (int)param_1;
  }
  return 0;
}


