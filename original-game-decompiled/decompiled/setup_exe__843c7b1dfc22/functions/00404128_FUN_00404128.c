
/* ==== FUN_00404128 @ 00404128 ==== 
 * signature: undefined __register FUN_00404128(undefined4 * param_1, int param_2)
 * body: 00404128-00404159
 */

void FUN_00404128(undefined4 *param_1,int param_2)

{
  DWORD DVar1;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_00402674(0x67);
    return;
  }
  DVar1 = ImportThunk_004011dc((HANDLE)*param_1,param_1[2] * param_2,(PLONG)0x0,0);
  if (DVar1 != 0xffffffff) {
    return;
  }
  DVar1 = ImportThunk_004011f4();
  FUN_00402674(DVar1);
  return;
}


