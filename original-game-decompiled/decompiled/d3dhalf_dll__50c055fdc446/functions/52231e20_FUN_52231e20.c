
/* ==== FUN_52231e20 @ 52231e20 ==== 
 * signature: undefined4 __cdecl FUN_52231e20(int param_1, int param_2)
 * body: 52231e20-52231e66
 */

undefined4 __cdecl FUN_52231e20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_2 + 4) == (undefined4 *)0x0) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 0xb4);
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb0);
  puVar4 = *(undefined4 **)(param_2 + 4);
  for (uVar1 = *(int *)(param_1 + 0xb4) * 3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0xb4);
  return 0;
}


