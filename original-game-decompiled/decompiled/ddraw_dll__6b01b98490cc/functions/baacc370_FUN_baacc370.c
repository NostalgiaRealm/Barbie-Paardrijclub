
/* ==== FUN_baacc370 @ baacc370 ==== 
 * signature: undefined __cdecl FUN_baacc370(int param_1, uint * param_2, int param_3)
 * body: baacc370-baacc3a0
 */

void __cdecl FUN_baacc370(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = *param_2;
    if (uVar1 < 0x10) {
      *(uint *)(param_1 + uVar1 * 8) = param_2[1];
      *(uint *)(param_1 + 4 + uVar1 * 8) = param_2[2];
    }
    param_2 = param_2 + 3;
  }
  return;
}


