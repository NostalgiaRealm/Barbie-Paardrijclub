
/* ==== FUN_00404008 @ 00404008 ==== 
 * signature: uint __register FUN_00404008(undefined4 * param_1)
 * body: 00404008-0040404a
 */

uint FUN_00404008(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = ImportThunk_004011d4((HANDLE)*param_1,0,(PLONG)0x0,1);
    if (DVar1 == 0xffffffff) {
      FUN_0040267c();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_0040266c(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


