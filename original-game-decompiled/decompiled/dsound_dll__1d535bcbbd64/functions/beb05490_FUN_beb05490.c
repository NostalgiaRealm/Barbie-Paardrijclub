
/* ==== FUN_beb05490 @ beb05490 ==== 
 * signature: undefined __cdecl FUN_beb05490(int param_1, int param_2)
 * body: beb05490-beb054af
 */

void __cdecl FUN_beb05490(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 + *(int *)(param_1 + 0x18);
  uVar2 = (int)uVar1 >> 0x1f;
  *(uint *)(param_1 + 0x18) = uVar1;
  *(uint *)(param_1 + 0x18) = ((uVar1 ^ uVar2) - uVar2 & 0x7f ^ uVar2) - uVar2;
  return;
}


