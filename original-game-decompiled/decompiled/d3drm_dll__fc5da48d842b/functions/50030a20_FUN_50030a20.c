
/* ==== FUN_50030a20 @ 50030a20 ==== 
 * signature: undefined __cdecl FUN_50030a20(int param_1)
 * body: 50030a20-50030a80
 */

void __cdecl FUN_50030a20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0x7f000000;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  puVar2 = (undefined4 *)(param_1 + 0xb0);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0x50;
  (**(code **)(PTR_PTR_5004f990 + 0x18))(param_1);
  return;
}


