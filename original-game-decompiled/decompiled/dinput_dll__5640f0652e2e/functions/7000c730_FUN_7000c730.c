
/* ==== FUN_7000c730 @ 7000c730 ==== 
 * signature: int __stdcall FUN_7000c730(int * param_1)
 * body: 7000c730-7000c7d5
 */

int FUN_7000c730(int *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
    if (param_1[4] == 0) {
      iVar1 = -0x7fffbffb;
    }
    else if ((param_1[1] & 1U) == 0) {
      iVar1 = FUN_7000a2d0((uint *)&DAT_7000f290,(HWND)param_1[3],param_1[4]);
      if (-1 < iVar1) {
        LVar2 = RegCreateKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,
                                (LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)(param_1 + 2)
                                ,(LPDWORD)0x0);
        if (LVar2 == 0) {
          iVar1 = 0;
          param_1[1] = param_1[1] | 1;
        }
        else {
          param_1[2] = 0;
          iVar1 = -0x7ffbfe00;
        }
      }
    }
    else {
      iVar1 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  }
  return iVar1;
}


