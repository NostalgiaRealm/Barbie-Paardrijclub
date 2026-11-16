
/* ==== FUN_00404112 @ 00404112 ==== 
 * signature: undefined __register FUN_00404112(undefined4 * param_1)
 * body: 00404112-00404127
 */

void FUN_00404112(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  param_1[1] = 0xd7b0;
  BVar2 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = ImportThunk_004011f4();
  FUN_00402674(DVar1);
  return;
}


