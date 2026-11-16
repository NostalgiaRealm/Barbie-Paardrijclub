
/* ==== FUN_004025a3 @ 004025a3 ==== 
 * signature: undefined FUN_004025a3(void)
 * body: 004025a3-004025a3
 */

void FUN_004025a3(int param_1)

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


