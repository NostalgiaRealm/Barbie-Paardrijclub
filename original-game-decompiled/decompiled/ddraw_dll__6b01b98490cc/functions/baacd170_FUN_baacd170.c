
/* ==== FUN_baacd170 @ baacd170 ==== 
 * signature: undefined4 __cdecl FUN_baacd170(int * param_1)
 * body: baacd170-baacd20b
 */

undefined4 __cdecl FUN_baacd170(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *local_14;
  uint *local_10;
  uint local_c;
  
  uVar1 = param_1[1];
  local_14 = (uint *)param_1[7];
  local_10 = (uint *)param_1[3];
  local_c = 0;
  if (param_1[2] != 0) {
    do {
      uVar2 = param_1[0xd];
      uVar3 = param_1[8];
      puVar5 = local_14;
      puVar6 = local_10;
      for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        if ((*puVar5 & uVar2) != uVar3) {
          *puVar6 = *puVar5;
        }
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      local_14 = (uint *)((int)local_14 + param_1[4]);
      local_10 = (uint *)((int)local_10 + *param_1);
      local_c = local_c + 1;
    } while (local_c < (uint)param_1[2]);
  }
  return 0;
}


