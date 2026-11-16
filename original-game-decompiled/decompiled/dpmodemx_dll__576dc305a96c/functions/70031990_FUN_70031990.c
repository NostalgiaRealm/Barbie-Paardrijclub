
/* ==== FUN_70031990 @ 70031990 ==== 
 * signature: undefined4 __cdecl FUN_70031990(undefined4 * param_1)
 * body: 70031990-70031a1a
 */

undefined4 __cdecl FUN_70031990(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = CloseHandle_exref;
  if (param_1[1] != 0) {
    param_1[3] = 0;
    SetCommMask((HANDLE)*param_1,0);
    WaitForSingleObject((HANDLE)param_1[1],0xffffffff);
    pcVar1 = CloseHandle_exref;
    CloseHandle((HANDLE)param_1[1]);
    param_1[1] = 0;
    EscapeCommFunction((HANDLE)*param_1,6);
    PurgeComm((HANDLE)*param_1,0xf);
  }
  if (param_1[8] != 0) {
    (*pcVar1)(param_1[8]);
    param_1[8] = 0;
  }
  if (param_1[0xd] != 0) {
    (*pcVar1)(param_1[0xd]);
    param_1[0xd] = 0;
  }
  *param_1 = 0;
  return 0;
}


