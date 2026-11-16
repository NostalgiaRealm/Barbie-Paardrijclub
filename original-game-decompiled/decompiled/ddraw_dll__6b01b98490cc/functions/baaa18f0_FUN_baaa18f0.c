
/* ==== FUN_baaa18f0 @ baaa18f0 ==== 
 * signature: undefined4 __cdecl FUN_baaa18f0(HANDLE param_1, int * param_2)
 * body: baaa18f0-baaa1955
 */

undefined4 __cdecl FUN_baaa18f0(HANDLE param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    iVar1 = 0;
    FUN_baaa1b10(param_1,(int)param_2);
    if (0 < param_2[2]) {
      iVar2 = 0;
      do {
        if (((undefined4 *)(param_2[3] + iVar2))[1] != 0) {
          FUN_baaa1850(param_1,(undefined4 *)(param_2[3] + iVar2));
        }
        iVar2 = iVar2 + 0xc;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_2[2]);
    }
    FUN_baac8b80((LPVOID)param_2[3]);
    FUN_baac8b80(param_2);
  }
  return 1;
}


