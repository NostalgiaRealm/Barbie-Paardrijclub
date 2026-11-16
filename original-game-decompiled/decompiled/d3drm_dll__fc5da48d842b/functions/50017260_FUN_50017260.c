
/* ==== FUN_50017260 @ 50017260 ==== 
 * signature: undefined __cdecl FUN_50017260(int param_1, uint param_2)
 * body: 50017260-500172a2
 */

void __cdecl FUN_50017260(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x98) & param_2;
  if ((uVar1 & 1) != 0) {
    FUN_500172b0(param_1);
  }
  if ((uVar1 & 2) != 0) {
    FUN_500173c0(param_1);
  }
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & ~param_2;
  return;
}


