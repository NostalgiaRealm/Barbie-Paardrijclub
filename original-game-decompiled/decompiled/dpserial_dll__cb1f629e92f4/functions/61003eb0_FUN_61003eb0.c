
/* ==== FUN_61003eb0 @ 61003eb0 ==== 
 * signature: undefined4 __cdecl FUN_61003eb0(LPSTR param_1, LPSTR param_2, DWORD * param_3, undefined4 param_4)
 * body: 61003eb0-6100416c
 */

undefined4 __cdecl FUN_61003eb0(LPSTR param_1,LPSTR param_2,DWORD *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  HWND hWnd;
  DWORD DVar3;
  LONG LVar4;
  LPLINEDEVCAPS hMem;
  LPLINEADDRESSSTATUS hMem_00;
  DWORD local_4;
  
  hMem = (LPLINEDEVCAPS)0x0;
  hMem_00 = (LPLINEADDRESSSTATUS)0x0;
  DAT_610087cc = 0;
  if (DAT_61008544 != 0) {
    return 0;
  }
  DAT_61008520 = param_4;
  if ((DAT_6100852c == 0) && (iVar2 = FUN_610039a0(), iVar2 == 0)) {
    return 0;
  }
  if ((DAT_61008530 == 0) && (bVar1 = FUN_610051b0(), CONCAT31(extraout_var,bVar1) == 0)) {
    return 0;
  }
  DAT_61008544 = 1;
  hWnd = GetActiveWindow();
  DVar3 = GetCurrentProcessId();
  GetWindowThreadProcessId(hWnd,&local_4);
  if (DVar3 == local_4) {
LAB_61003f61:
    DAT_61008528 = hWnd;
  }
  else {
    hWnd = GetTopWindow((HWND)0x0);
    GetWindowThreadProcessId(hWnd,&local_4);
    if (DVar3 == local_4) goto LAB_61003f61;
  }
  if (*param_2 == '\0') {
    iVar2 = FUN_61005fe0();
    if (iVar2 != 0) {
      lstrcpyA(param_1,(LPCSTR)&DAT_610085e0);
      lstrcpyA(param_2,(LPCSTR)&DAT_61008660);
      *param_3 = DAT_61008550;
      DVar3 = DAT_61008550;
      goto LAB_61003fd3;
    }
    DAT_610087cc = 1;
  }
  else {
    lstrcpyA((LPSTR)&DAT_61008660,param_2);
    DVar3 = FUN_61003d10();
    if ((int)DVar3 < 0) {
      return 0;
    }
LAB_61003fd3:
    DAT_61008550 = DVar3;
    DAT_61008554 = FUN_61004ce0(DVar3);
    if ((((DAT_61008554 != 0) &&
         (hMem = FUN_61004da0((LPLINEDEVCAPS)0x0,DAT_61008550,DAT_61008554),
         hMem != (LPLINEDEVCAPS)0x0)) && ((hMem->dwBearerModes & 1) != 0)) &&
       (((hMem->dwMediaModes & 0x10) != 0 && ((hMem->dwLineFeatures & 8) != 0)))) {
      do {
        LVar4 = lineOpen(DAT_6100852c,DAT_61008550,&DAT_6100854c,DAT_61008554,0,0,1,0x10,
                         (LPLINECALLPARAMS)0x0);
        if ((LVar4 == -0x7fffffff) || (iVar2 = FUN_61005090(LVar4), iVar2 == 0)) goto LAB_6100413c;
      } while (LVar4 != 0);
      do {
        LVar4 = lineSetStatusMessages(DAT_6100854c,0xbfffff,0x1ff);
        iVar2 = FUN_61005090(LVar4);
        if (iVar2 == 0) break;
      } while (LVar4 != 0);
      hMem_00 = FUN_61004e20((LPLINEADDRESSSTATUS)0x0,DAT_6100854c,0);
      if ((hMem_00 != (LPLINEADDRESSSTATUS)0x0) && ((hMem_00->dwAddressFeatures & 2) != 0)) {
        if (DAT_610086e4 != (LPVOID)0x0) {
          lineSetDevConfig(DAT_61008550,DAT_610086e4,DAT_61008008,s_comm_datamodem_61008ce8);
        }
        iVar2 = FUN_61004170((int)hMem,(char *)&DAT_61008660,(char *)&DAT_610085e0);
        if (iVar2 != 0) goto LAB_61004144;
      }
    }
  }
LAB_6100413c:
  FUN_61003b70();
LAB_61004144:
  if (hMem_00 != (LPLINEADDRESSSTATUS)0x0) {
    LocalFree(hMem_00);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  return DAT_61008544;
}


