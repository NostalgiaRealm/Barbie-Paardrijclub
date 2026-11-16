
/* ==== FUN_baaa3780 @ baaa3780 ==== 
 * signature: undefined __cdecl FUN_baaa3780(int param_1)
 * body: baaa3780-baaa37af
 */

void __cdecl FUN_baaa3780(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  puVar3 = (undefined4 *)(param_1 + 0x480);
  for (iVar1 = 0x4f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(undefined4 **)(param_1 + 0x5fc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x5f4);
    puVar3 = *(undefined4 **)(param_1 + 0x5fc);
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


