
/* ==== FUN_56666020 @ 56666020 ==== 
 * signature: undefined __cdecl FUN_56666020(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 56666020-5666608f
 */

void __cdecl FUN_56666020(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_3 != 0) {
    *param_1 = 0xcc;
    param_1[0x2b] = *(undefined4 *)(param_3 + 4);
    param_1[0x2d] = *(undefined4 *)(param_3 + 8);
    param_1[0x2c] = *(undefined4 *)(param_3 + 0xc);
    param_1[0x2e] = *(undefined4 *)(param_3 + 0x10);
    param_1[0x2f] = *(undefined4 *)(param_3 + 0x14);
    param_1[0x30] = *(undefined4 *)(param_3 + 0x18);
    param_1[0x31] = *(undefined4 *)(param_3 + 0x1c);
    param_1[0x32] = *(undefined4 *)(param_3 + 0x20);
  }
  return;
}


