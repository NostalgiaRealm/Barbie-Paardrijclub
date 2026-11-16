
/* ==== FUN_50028b20 @ 50028b20 ==== 
 * signature: undefined __cdecl FUN_50028b20(int param_1)
 * body: 50028b20-50028b92
 */

void __cdecl FUN_50028b20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(param_1 + 0xc4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0xd8);
  while (puVar2 != (undefined4 *)0x0) {
    FUN_5002cc60(puVar2);
    puVar2 = *(undefined4 **)(param_1 + 0xd8);
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0xd4));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x144);
  while (puVar2 != (undefined4 *)0x0) {
    FUN_50028c90(puVar2);
    puVar2 = *(undefined4 **)(param_1 + 0x144);
  }
  (**(code **)(PTR_PTR_5004f8c8 + 0x1c))(param_1);
  return;
}


