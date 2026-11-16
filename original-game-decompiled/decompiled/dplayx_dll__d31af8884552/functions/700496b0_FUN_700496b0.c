
/* ==== FUN_700496b0 @ 700496b0 ==== 
 * signature: undefined4 __cdecl FUN_700496b0(undefined4 * param_1)
 * body: 700496b0-7004976b
 */

undefined4 __cdecl FUN_700496b0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x8000ffff;
  }
  if (((HANDLE)param_1[0x13] != (HANDLE)0x0) && ((param_1[1] & 0x10) != 0)) {
    CloseHandle((HANDLE)param_1[0x13]);
  }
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
  if ((LPVOID)param_1[9] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[9]);
  }
  if ((LPVOID)param_1[0xb] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[0xb]);
  }
  if (param_1[0x18] != 0) {
    FUN_70059290(param_1[0x18]);
    FUN_70057c00((LPVOID)param_1[0x18]);
    param_1[0x18] = 0;
  }
  *param_1 = 0xdeadbeef;
  FUN_70057c00(param_1);
  return 0;
}


