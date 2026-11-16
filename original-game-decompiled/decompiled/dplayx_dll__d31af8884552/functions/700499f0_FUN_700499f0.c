
/* ==== FUN_700499f0 @ 700499f0 ==== 
 * signature: undefined4 __cdecl FUN_700499f0(undefined4 * param_1)
 * body: 700499f0-70049a47
 */

undefined4 __cdecl FUN_700499f0(undefined4 *param_1)

{
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[3]);
  }
  if ((LPVOID)param_1[4] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[4]);
  }
  if ((LPVOID)param_1[5] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[5]);
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[7]);
  }
  *param_1 = 0xdeadbeef;
  FUN_70057c00(param_1);
  return 0;
}


