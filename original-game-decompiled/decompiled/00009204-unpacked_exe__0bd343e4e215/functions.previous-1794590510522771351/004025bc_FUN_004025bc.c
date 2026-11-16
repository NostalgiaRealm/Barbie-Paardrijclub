
/* ==== FUN_004025bc @ 004025bc ==== 
 * signature: undefined __register FUN_004025bc(int * param_1, int param_2)
 * body: 004025bc-00402608
 */

void FUN_004025bc(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_0040d008)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_0040260c(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0040d00c)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025ed:
    FUN_0040260c(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)(param_2);
    if (iVar1 == 0) goto LAB_004025ed;
    *param_1 = iVar1;
  }
  return;
}


