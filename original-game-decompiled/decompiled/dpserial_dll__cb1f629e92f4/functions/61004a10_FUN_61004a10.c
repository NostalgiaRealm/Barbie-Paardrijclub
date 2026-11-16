
/* ==== FUN_61004a10 @ 61004a10 ==== 
 * signature: undefined __cdecl FUN_61004a10(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 61004a10-61004c64
 */

void __cdecl
FUN_61004a10(HCALL param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6)

{
  LONG LVar1;
  int iVar2;
  LPLINECALLINFO hMem;
  SIZE_T SVar3;
  LPVARSTRING lpDeviceID;
  HANDLE hObject;
  
  DAT_61008558 = param_4;
  DAT_61008010 = 1;
  if (param_6 != 0) {
    if (param_6 == 2) {
      FUN_61003b70();
      return;
    }
    if (param_6 != 4) {
      FUN_61003b70();
      return;
    }
  }
  if (param_4 < 0x11) {
    if (param_4 != 0x10) {
      if (param_4 != 1) {
        if (param_4 == 2) {
          DAT_61008548 = param_1;
          lineAccept(param_1,(LPCSTR)0x0,0);
          lineAnswer(DAT_61008548,(LPCSTR)0x0,0);
          return;
        }
        if (param_4 == 4) {
          DAT_61008548 = param_1;
          lineAnswer(param_1,(LPCSTR)0x0,0);
          return;
        }
        return;
      }
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
  }
  else if (param_4 < 0x81) {
    if (param_4 == 0x80) {
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
    else {
      if (param_4 != 0x40) {
        return;
      }
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
  }
  else if (param_4 == 0x100) {
    lpDeviceID = (LPVARSTRING)0x0;
    SVar3 = 0x98;
    hObject = (HANDLE)0x0;
    if (DAT_610086e0 == 0) {
      DAT_610086e0 = 1;
      do {
        lpDeviceID = (LPVARSTRING)FUN_61004c70(&lpDeviceID->dwTotalSize,SVar3);
        if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_61004bff;
        LVar1 = lineGetID(0,0,DAT_61008548,4,lpDeviceID,s_comm_datamodem_61008ce8);
        iVar2 = FUN_61005090(LVar1);
        if (iVar2 == 0) goto LAB_61004bff;
        if (lpDeviceID->dwTotalSize < lpDeviceID->dwNeededSize) {
          LVar1 = -1;
          SVar3 = lpDeviceID->dwNeededSize;
        }
      } while (LVar1 != 0);
      hObject = *(HANDLE *)((int)&lpDeviceID->dwTotalSize + lpDeviceID->dwStringOffset);
      hMem = FUN_61004d40((LPLINECALLINFO)0x0);
      if (hMem != (LPLINECALLINFO)0x0) {
        DAT_610087c8 = hMem->dwRate;
        LocalFree(hMem);
      }
      iVar2 = FUN_610065b0(hObject,DAT_61008520);
      if (iVar2 != 0) {
        LocalFree(lpDeviceID);
        return;
      }
LAB_61004bff:
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
      FUN_61003b70();
      if (lpDeviceID != (LPVARSTRING)0x0) {
        LocalFree(lpDeviceID);
        return;
      }
    }
  }
  else {
    if (param_4 != 0x4000) {
      return;
    }
    FUN_61001190();
    if (DAT_61008520 != (HANDLE)0x0) {
      SetEvent(DAT_61008520);
      return;
    }
  }
  return;
}


