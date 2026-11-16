
/* ==== FUN_004044c2 @ 004044c2 ==== 
 * signature: undefined __register FUN_004044c2(undefined4 * param_1)
 * body: 004044c2-004044c3
 */

void FUN_004044c2(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_0040266c(0x67);
    return;
  }
  BVar2 = SetEndOfFile((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = GetLastError();
  FUN_0040266c(DVar1);
  return;
}


