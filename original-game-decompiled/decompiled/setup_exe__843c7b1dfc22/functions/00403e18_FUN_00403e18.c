
/* ==== FUN_00403e18 @ 00403e18 ==== 
 * signature: uint __register FUN_00403e18(undefined4 * param_1)
 * body: 00403e18-00403e56
 */

uint FUN_00403e18(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = ImportThunk_004011a4((HANDLE)*param_1,(LPDWORD)0x0);
    if (DVar1 == 0xffffffff) {
      FUN_00402684();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_00402674(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


