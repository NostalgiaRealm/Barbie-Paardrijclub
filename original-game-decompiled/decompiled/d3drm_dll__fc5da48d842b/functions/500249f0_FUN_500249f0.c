
/* ==== FUN_500249f0 @ 500249f0 ==== 
 * signature: undefined __cdecl FUN_500249f0(int param_1)
 * body: 500249f0-50024aad
 */

void __cdecl FUN_500249f0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_50035ff0(*(int *)(param_1 + 0x44),0x500252e0,param_1);
  }
  uVar2 = (*(uint *)(param_1 + 0x30) - param_1 == 0x2c) - 1 & *(uint *)(param_1 + 0x30);
  while (uVar2 != 0) {
    uVar1 = *(uint *)(uVar2 + 4);
    FUN_50010ea0(uVar2);
    uVar2 = (uVar1 - param_1 == 0x2c) - 1 & uVar1;
  }
  uVar2 = (*(uint *)(param_1 + 0x38) - param_1 == 0x34) - 1 & *(uint *)(param_1 + 0x38);
  while (uVar2 != 0) {
    uVar1 = *(uint *)(uVar2 + 4);
    FUN_50010ea0(uVar2);
    uVar2 = (uVar1 - param_1 == 0x34) - 1 & uVar1;
  }
  uVar2 = (*(uint *)(param_1 + 0x40) - param_1 == 0x3c) - 1 & *(uint *)(param_1 + 0x40);
  while (uVar2 != 0) {
    uVar1 = *(uint *)(uVar2 + 4);
    FUN_50010ea0(uVar2);
    uVar2 = (param_1 - uVar1 == -0x3c) - 1 & uVar1;
  }
  (**(code **)(PTR_DAT_5004f7b0 + 0x1c))(param_1);
  return;
}


