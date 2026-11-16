
/* ==== FUN_004044c4 @ 004044c4 ==== 
 * signature: undefined __register FUN_004044c4(undefined4 * param_1)
 * body: 004044c4-004044ea
 */

void FUN_004044c4(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_0040266c(0x67);
    return;
  }
  BVar2 = ImportThunk_004011cc((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}


