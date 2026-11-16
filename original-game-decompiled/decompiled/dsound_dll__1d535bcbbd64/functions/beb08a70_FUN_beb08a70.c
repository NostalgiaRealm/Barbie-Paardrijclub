
/* ==== FUN_beb08a70 @ beb08a70 ==== 
 * signature: undefined __fastcall FUN_beb08a70(undefined4 * param_1)
 * body: beb08a70-beb08b84
 */

void __fastcall FUN_beb08a70(undefined4 *param_1)

{
  bool bVar1;
  HANDLE hHandle;
  HANDLE hEvent;
  HWND pHVar2;
  DWORD DVar3;
  WINDOWPLACEMENT local_2c;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s__DSThreadExitEvent_beb0db33 + 1);
  if (hHandle == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  hEvent = OpenEventA(2,0,s_DSWindowThreadStartupEvent_beb0db48);
  if (hEvent == (HANDLE)0x0) {
    CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  SetEvent(hEvent);
  CloseHandle(hEvent);
  local_2c.length = 0x2c;
  do {
    pHVar2 = GetForegroundWindow();
    pHVar2 = FUN_beb08a50(pHVar2);
    GetWindowPlacement(pHVar2,&local_2c);
    if (local_2c.showCmd == 2) {
      if (param_1[3] != 0) goto LAB_beb08b1f;
LAB_beb08b18:
      bVar1 = true;
    }
    else {
      if (param_1[3] == 1) goto LAB_beb08b18;
LAB_beb08b1f:
      bVar1 = false;
    }
    if ((bVar1) || ((HWND)param_1[1] != pHVar2)) {
      param_1[1] = pHVar2;
      param_1[3] = (uint)(local_2c.showCmd == 2);
      DVar3 = FUN_beafa9c0(hHandle);
      if (DVar3 == 0) break;
      FUN_beb08ca0((int *)*param_1);
      FUN_beafaa40();
    }
    DVar3 = WaitForSingleObjectEx(hHandle,0x14d,0);
  } while (DVar3 != 0);
  CloseHandle(hHandle);
  CloseHandle((HANDLE)param_1[2]);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


