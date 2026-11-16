
/* ==== FUN_0040447a @ 0040447a ==== 
 * signature: undefined __register FUN_0040447a(undefined4 * param_1)
 * body: 0040447a-0040448f
 */

void FUN_0040447a(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  param_1[1] = 0xd7b0;
  BVar2 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}


