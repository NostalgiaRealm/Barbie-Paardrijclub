
/* ==== FUN_500316f0 @ 500316f0 ==== 
 * signature: undefined __cdecl FUN_500316f0(int param_1)
 * body: 500316f0-5003170e
 */

void __cdecl FUN_500316f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  for (iVar1 = 0x101; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  (**(code **)(PTR_DAT_5004f9e0 + 0x18))(param_1);
  return;
}


