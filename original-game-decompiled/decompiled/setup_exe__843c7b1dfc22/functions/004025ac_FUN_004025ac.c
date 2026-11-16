
/* ==== FUN_004025ac @ 004025ac ==== 
 * signature: undefined __register FUN_004025ac(int param_1)
 * body: 004025ac-004025c1
 */

void FUN_004025ac(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d008)();
    if (iVar1 != 0) {
      FUN_00402614(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


