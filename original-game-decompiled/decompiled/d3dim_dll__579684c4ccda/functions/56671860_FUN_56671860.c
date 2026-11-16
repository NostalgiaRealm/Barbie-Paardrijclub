
/* ==== FUN_56671860 @ 56671860 ==== 
 * signature: undefined4 __cdecl FUN_56671860(int param_1, undefined4 param_2, int param_3, int param_4, uint param_5)
 * body: 56671860-56671928
 */

undefined4 __cdecl FUN_56671860(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  switch(param_2) {
  default:
    return 0x887602e1;
  case 1:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return 0;
  case 2:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    break;
  case 3:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return 0;
  case 0xffffffff:
    puVar3 = (undefined4 *)(param_1 + param_4 * 2);
    puVar4 = (undefined4 *)(param_1 + param_3 * 2);
    for (uVar1 = (param_5 & 0x7fffffff) >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = param_5 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    return 0;
  }
  for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return 0;
}


