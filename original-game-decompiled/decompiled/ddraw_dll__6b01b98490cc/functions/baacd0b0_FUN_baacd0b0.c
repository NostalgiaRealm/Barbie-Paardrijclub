
/* ==== FUN_baacd0b0 @ baacd0b0 ==== 
 * signature: undefined4 __cdecl FUN_baacd0b0(int * param_1)
 * body: baacd0b0-baacd162
 */

undefined4 __cdecl FUN_baacd0b0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  if (((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1[0xc] + 0x18) + 4) + 0x10) + 0x10) & 0x8000000)
      != 0)) {
    uVar1 = param_1[1];
    puVar7 = (undefined4 *)param_1[7];
    puVar5 = (undefined4 *)param_1[3];
    uVar4 = 0;
    uVar3 = uVar1 >> 2;
    local_8 = puVar5;
    puVar6 = puVar7;
    if (param_1[2] != 0) {
      do {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          *puVar5 = uVar2;
          puVar5 = puVar5 + 1;
        }
        puVar7 = (undefined4 *)((int)puVar6 + param_1[4]);
        puVar5 = (undefined4 *)((int)local_8 + *param_1);
        uVar4 = uVar4 + 1;
        uVar3 = uVar1 >> 2;
        local_8 = puVar5;
        puVar6 = puVar7;
      } while (uVar4 < (uint)param_1[2]);
    }
    return 0;
  }
  FUN_baad2000(param_1[3]);
  return 0;
}


