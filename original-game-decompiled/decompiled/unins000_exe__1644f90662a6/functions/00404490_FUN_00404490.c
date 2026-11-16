
/* ==== FUN_00404490 @ 00404490 ==== 
 * signature: undefined __register FUN_00404490(undefined4 * param_1, int param_2)
 * body: 00404490-004044c1
 */

void FUN_00404490(undefined4 *param_1,int param_2)

{
  DWORD DVar1;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_0040266c(0x67);
    return;
  }
  DVar1 = ImportThunk_004011d4((HANDLE)*param_1,param_1[2] * param_2,(PLONG)0x0,0);
  if (DVar1 != 0xffffffff) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}


