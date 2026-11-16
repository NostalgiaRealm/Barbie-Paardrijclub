
/* ==== FUN_50028730 @ 50028730 ==== 
 * signature: undefined __cdecl FUN_50028730(int param_1, int param_2)
 * body: 50028730-50028766
 */

void __cdecl FUN_50028730(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 + 0x3c);
  puVar1 = *(uint **)(param_2 + 0x3c);
  for (uVar2 = *(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x34) + 3U >> 2; uVar2 != 0;
      uVar2 = uVar2 - 1) {
    *puVar3 = *puVar3 | *puVar1;
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 1;
  }
  return;
}


