
/* ==== FUN_00404ed8 @ 00404ed8 ==== 
 * signature: uint __register FUN_00404ed8(undefined4 * param_1)
 * body: 00404ed8-00404f16
 */

uint FUN_00404ed8(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
    if (DVar1 == 0xffffffff) {
      FUN_00402740();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_00402730(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


