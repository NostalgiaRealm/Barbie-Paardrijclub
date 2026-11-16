
/* ==== FUN_5002da50 @ 5002da50 ==== 
 * signature: undefined __cdecl FUN_5002da50(int param_1)
 * body: 5002da50-5002da73
 */

void __cdecl FUN_5002da50(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x144);
  while (puVar1 != (undefined4 *)0x0) {
    FUN_50028c90(puVar1);
    puVar1 = *(undefined4 **)(param_1 + 0x144);
  }
  return;
}


