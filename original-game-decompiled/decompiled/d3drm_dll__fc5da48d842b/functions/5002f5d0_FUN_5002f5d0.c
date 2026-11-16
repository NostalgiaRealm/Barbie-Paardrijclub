
/* ==== FUN_5002f5d0 @ 5002f5d0 ==== 
 * signature: undefined __cdecl FUN_5002f5d0(int param_1)
 * body: 5002f5d0-5002f610
 */

void __cdecl FUN_5002f5d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x30);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0x50;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74) = 0x40a00000;
  (**(code **)(PTR_DAT_5004f950 + 0x18))(param_1);
  return;
}


