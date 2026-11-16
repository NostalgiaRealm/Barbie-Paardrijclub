
/* ==== FUN_beb054b0 @ beb054b0 ==== 
 * signature: undefined __cdecl FUN_beb054b0(int param_1, int param_2)
 * body: beb054b0-beb05510
 */

void __cdecl FUN_beb054b0(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    if ((param_2 <= *(int *)(param_1 + 4)) && ((param_2 - *(int *)(param_1 + 0x18) & 0x7fU) == 0)) {
      iVar1 = *(int *)(param_1 + 0x18) - param_2;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2 & *(int *)(param_1 + 4) - 1U;
      iVar1 = *(int *)(param_1 + 0x14) + -1 + ((int)(iVar1 + (iVar1 >> 0x1f & 0x7fU)) >> 7);
      if (iVar1 < 0) {
        iVar1 = iVar1 + *(int *)(param_1 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 8 + 4);
    }
  }
  return;
}


