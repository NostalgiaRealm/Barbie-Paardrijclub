
/* ==== FUN_00401504 @ 00401504 ==== 
 * signature: undefined __register FUN_00401504(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 00401504-004015bb
 */

void FUN_00401504(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_0040e43c;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_0040e43c) {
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
      BVar2 = ImportThunk_0040125c(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        DAT_0040e418 = 1;
      }
      FUN_0040130c(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}


