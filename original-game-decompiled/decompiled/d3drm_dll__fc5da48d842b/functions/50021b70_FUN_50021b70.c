
/* ==== FUN_50021b70 @ 50021b70 ==== 
 * signature: undefined __cdecl FUN_50021b70(int param_1)
 * body: 50021b70-50021bb4
 */

void __cdecl FUN_50021b70(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_500134b0(0x8876030d);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x4c) = 0;
  if (*(int *)(*(int *)(param_1 + 0x2c) + 0x44) == 0) {
    FUN_50021ad0(*(int *)(param_1 + 0x2c),1);
  }
  (**(code **)(PTR_DAT_5004f6f0 + 0x1c))(param_1);
  return;
}


