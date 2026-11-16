
/* ==== FUN_522229b0 @ 522229b0 ==== 
 * signature: undefined4 __cdecl FUN_522229b0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 522229b0-522229f6
 */

undefined4 __cdecl FUN_522229b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_4 + 4) == (undefined4 *)0x0) {
    *(int *)(param_4 + 8) = *(int *)(param_1 + 0x1a0);
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x19c);
  puVar4 = *(undefined4 **)(param_4 + 4);
  for (uVar1 = *(int *)(param_1 + 0x1a0) * 3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 0x1a0);
  return 0;
}


