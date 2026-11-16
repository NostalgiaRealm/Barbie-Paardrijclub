
/* ==== FUN_70009910 @ 70009910 ==== 
 * signature: undefined4 __stdcall FUN_70009910(int param_1, int param_2)
 * body: 70009910-7000998b
 */

undefined4 FUN_70009910(int param_1,int param_2)

{
  DWORD dwThreadId;
  undefined4 local_4;
  
  FUN_70001050();
  if (param_2 == 0) {
    local_4 = 0;
    UnhookWindowsHookEx(DAT_700103d4);
    DAT_700103d4 = (HHOOK)0x0;
  }
  else if (*(HWND *)(param_1 + 0x20) == (HWND)0x0) {
    local_4 = 0x80004005;
  }
  else if (DAT_700103d4 == (HHOOK)0x0) {
    dwThreadId = GetWindowThreadProcessId(*(HWND *)(param_1 + 0x20),(LPDWORD)0x0);
    local_4 = 0;
    DAT_700103d4 = SetWindowsHookExA(2,FUN_70009880,DAT_70010448,dwThreadId);
  }
  FUN_70001060();
  return local_4;
}


