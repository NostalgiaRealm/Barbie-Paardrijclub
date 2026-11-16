
/* ==== FUN_70003ae0 @ 70003ae0 ==== 
 * signature: undefined __stdcall FUN_70003ae0(int param_1, undefined4 * param_2)
 * body: 70003ae0-70003b0f
 */

void FUN_70003ae0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  puVar3 = param_2;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  (**(code **)(param_1 + 0x28))(param_1,*(int *)(param_1 + 0x50) + (int)param_2);
  return;
}


