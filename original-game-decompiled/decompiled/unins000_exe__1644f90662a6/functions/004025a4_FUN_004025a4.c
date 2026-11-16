
/* ==== FUN_004025a4 @ 004025a4 ==== 
 * signature: undefined __register FUN_004025a4(int param_1)
 * body: 004025a4-004025b9
 */

void FUN_004025a4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d008)();
    if (iVar1 != 0) {
      FUN_0040260c(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


