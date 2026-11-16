
/* ==== FUN_0040404c @ 0040404c ==== 
 * signature: uint __register FUN_0040404c(undefined4 * param_1)
 * body: 0040404c-0040408a
 */

uint FUN_0040404c(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = ImportThunk_0040119c((HANDLE)*param_1,(LPDWORD)0x0);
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


