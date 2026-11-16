
/* ==== FUN_61005290 @ 61005290 ==== 
 * signature: undefined4 __cdecl FUN_61005290(DWORD param_1)
 * body: 61005290-6100543b
 */

undefined4 __cdecl FUN_61005290(DWORD param_1)

{
  DWORD dwAPIVersion;
  LPLINEDEVCAPS hMem;
  LONG LVar1;
  int iVar2;
  LPVARSTRING lpDeviceID;
  LPLINEADDRESSSTATUS hMem_00;
  undefined4 local_c;
  HLINE local_4;
  
  lpDeviceID = (LPVARSTRING)0x0;
  hMem_00 = (LPLINEADDRESSSTATUS)0x0;
  local_c = 0;
  local_4 = 0;
  dwAPIVersion = FUN_61004ce0(param_1);
  if (dwAPIVersion == 0) {
    return 1;
  }
  hMem = FUN_61004da0((LPLINEDEVCAPS)0x0,param_1,dwAPIVersion);
  if (hMem == (LPLINEDEVCAPS)0x0) {
    return 1;
  }
  if ((hMem->dwBearerModes & 1) == 0) {
    local_c = 2;
  }
  else if ((hMem->dwMediaModes & 0x10) == 0) {
    local_c = 3;
  }
  else if ((hMem->dwLineFeatures & 8) == 0) {
    local_c = 4;
  }
  else {
    do {
      LVar1 = lineOpen(DAT_6100852c,param_1,&local_4,dwAPIVersion,0,0,1,0x10,(LPLINECALLPARAMS)0x0);
      if (LVar1 == -0x7fffffff) {
        local_c = 5;
        goto LAB_610053f5;
      }
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) goto LAB_610053ed;
    } while (LVar1 != 0);
    hMem_00 = FUN_61004e20((LPLINEADDRESSSTATUS)0x0,local_4,0);
    if (hMem_00 == (LPLINEADDRESSSTATUS)0x0) {
LAB_610053ed:
      local_c = 1;
    }
    else if ((hMem_00->dwAddressFeatures & 2) == 0) {
      local_c = 6;
    }
    else {
      do {
        lpDeviceID = (LPVARSTRING)FUN_61004c70(&lpDeviceID->dwTotalSize,0x18);
        if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_610053ed;
        LVar1 = lineGetID(local_4,0,0,1,lpDeviceID,s_comm_datamodem_61008ce8);
        iVar2 = FUN_61005090(LVar1);
        if (iVar2 == 0) {
          local_c = 7;
          break;
        }
      } while (LVar1 != 0);
    }
  }
LAB_610053f5:
  if (local_4 != 0) {
    lineClose(local_4);
  }
  if (hMem_00 != (LPLINEADDRESSSTATUS)0x0) {
    LocalFree(hMem_00);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (lpDeviceID != (LPVARSTRING)0x0) {
    LocalFree(lpDeviceID);
  }
  return local_c;
}


