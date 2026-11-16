
/* ==== FUN_700591c0 @ 700591c0 ==== 
 * signature: undefined4 __cdecl FUN_700591c0(undefined4 param_1, undefined4 param_2)
 * body: 700591c0-7005923a
 */

undefined4 __cdecl FUN_700591c0(undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  if (DAT_70067cf8 == 0) {
    LeaveCriticalSection(DAT_70067d18);
    return 0;
  }
  DAT_70067ccc = param_1;
  DAT_70067cd0 = param_2;
  DAT_70067cf8 = 0;
  LeaveCriticalSection(DAT_70067d18);
  SetEvent(DAT_70067d28);
  DVar1 = WaitForSingleObject(DAT_70067d0c,0xffffffff);
  if (DVar1 != 0) {
    return 0x80004005;
  }
  ResetEvent(DAT_70067d0c);
  return 0;
}


