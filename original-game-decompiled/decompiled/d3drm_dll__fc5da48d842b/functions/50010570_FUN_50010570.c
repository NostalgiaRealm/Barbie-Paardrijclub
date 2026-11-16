
/* ==== FUN_50010570 @ 50010570 ==== 
 * signature: undefined __cdecl FUN_50010570(int param_1)
 * body: 50010570-500105a7
 */

void __cdecl FUN_50010570(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x9c);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_50015820(param_1);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  (**(code **)(PTR_PTR_5004ded0 + 0x18))(param_1);
  return;
}


