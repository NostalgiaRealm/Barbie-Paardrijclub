
/* ==== FUN_50028650 @ 50028650 ==== 
 * signature: undefined __cdecl FUN_50028650(int param_1, undefined1 param_2)
 * body: 50028650-50028682
 */

void __cdecl FUN_50028650(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x38);
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = param_2;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return;
}


