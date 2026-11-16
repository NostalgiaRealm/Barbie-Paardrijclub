
/* ==== FUN_70009c60 @ 70009c60 ==== 
 * signature: undefined __stdcall FUN_70009c60(HWND param_1, uint * param_2, int param_3)
 * body: 70009c60-70009cdb
 */

void FUN_70009c60(HWND param_1,uint *param_2,int param_3)

{
  uint dwNewLong;
  DWORD DVar1;
  code *pcVar2;
  LONG LVar3;
  
  if ((param_3 == 0) && (param_1 != (HWND)0x0)) {
    if (1 < *param_2) {
      return;
    }
    if (param_2[4] != 0) {
      return;
    }
    DVar1 = GetCurrentThreadId();
    if (DVar1 != param_2[3]) {
      SendNotifyMessageA(param_1,0,0,0);
      return;
    }
    dwNewLong = param_2[7];
    pcVar2 = (code *)GetWindowLongA(param_1,-4);
    if (pcVar2 != FUN_7000a0a0) {
      return;
    }
    LVar3 = SetWindowLongA(param_1,-4,dwNewLong);
    if (LVar3 == 0) {
      return;
    }
  }
  FUN_70009ae0(param_1,param_2);
  FUN_700010f0();
  return;
}


