
/* ==== FUN_0040150c @ 0040150c ==== 
 * signature: undefined __register FUN_0040150c(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 0040150c-004015c3
 */

void FUN_0040150c(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_0040f43c;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_0040f43c) {
    piVar1 = (int *)*piVar3;
    lpAddress = (LPVOID)piVar3[2];
    if ((param_1 <= lpAddress) &&
       ((uint)((int)lpAddress + piVar3[3]) <= (uint)(param_2 + (int)param_1))) {
      if (lpAddress < local_1c) {
        local_1c = lpAddress;
      }
      if (local_18 < (uint)((int)lpAddress + piVar3[3])) {
        local_18 = (int)lpAddress + piVar3[3];
      }
      BVar2 = ImportThunk_00401264(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        DAT_0040f418 = 1;
      }
      FUN_00401314(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}


