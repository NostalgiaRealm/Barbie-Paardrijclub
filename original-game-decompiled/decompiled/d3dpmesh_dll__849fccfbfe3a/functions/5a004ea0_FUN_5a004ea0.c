
/* ==== FUN_5a004ea0 @ 5a004ea0 ==== 
 * signature: undefined4 __fastcall FUN_5a004ea0(int param_1)
 * body: 5a004ea0-5a004f45
 */

undefined4 __fastcall FUN_5a004ea0(int param_1)

{
  undefined4 local_8;
  
  EnterCriticalSection(DAT_5a019618);
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x138); local_8 = local_8 + 1) {
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x140) + local_8 * 4));
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    LocalFree(*(HLOCAL *)(param_1 + 0x140));
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  LeaveCriticalSection(DAT_5a019618);
  return 0;
}


