
/* ==== FUN_004311dc @ 004311dc ==== 
 * signature: undefined __register FUN_004311dc(int param_1, int param_2)
 * body: 004311dc-004311ff
 */

void FUN_004311dc(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0xc); uVar1 = uVar1 + 1) {
      if (param_2 == *(int *)(*(int *)(param_1 + 4) + uVar1 * 4)) {
        FUN_00431198(param_1,uVar1);
        return;
      }
    }
  }
  return;
}


