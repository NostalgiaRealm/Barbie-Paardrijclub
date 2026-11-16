
/* ==== FUN_baac9fa0 @ baac9fa0 ==== 
 * signature: undefined4 __cdecl FUN_baac9fa0(undefined4 * param_1, int param_2)
 * body: baac9fa0-baaca01c
 */

undefined4 __cdecl FUN_baac9fa0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar5 = (uint)*(ushort *)(param_2 + 0x1c);
  uVar1 = *(ushort *)(param_2 + 0x1e);
  uVar6 = (uint)uVar1;
  uVar3 = *(uint *)(param_2 + 0x18);
  if (uVar3 == uVar6) {
    puVar2 = (undefined4 *)&DAT_000a0000;
    for (uVar3 = uVar5 * uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar3 = uVar5 * uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    return 0;
  }
  if (uVar5 != 0) {
    puVar2 = (undefined4 *)&DAT_000a0000;
    do {
      puVar7 = param_1;
      puVar8 = puVar2;
      for (uVar4 = (uint)(uVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      puVar2 = puVar2 + 0x50;
      param_1 = (undefined4 *)((int)param_1 + uVar3);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return 0;
}


