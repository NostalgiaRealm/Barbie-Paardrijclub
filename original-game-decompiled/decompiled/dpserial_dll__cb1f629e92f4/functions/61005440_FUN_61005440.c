
/* ==== FUN_61005440 @ 61005440 ==== 
 * signature: undefined __cdecl FUN_61005440(HWND param_1)
 * body: 61005440-610055ec
 */

void __cdecl FUN_61005440(HWND param_1)

{
  LRESULT LVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  char *lParam;
  LPLINEDEVCAPS hMem;
  DWORD wParam;
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28;
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [2];
  char local_2;
  
  hMem = (LPLINEDEVCAPS)0x0;
  local_38 = (char  [4])s_Line_Unavailable_61008df0._0_4_;
  local_34 = (char  [4])s_Line_Unavailable_61008df0._4_4_;
  local_30 = (char  [4])s_Line_Unavailable_61008df0._8_4_;
  local_2c = (char  [4])s_Line_Unavailable_61008df0._12_4_;
  local_28 = s_Line_Unavailable_61008df0[0x10];
  local_24 = (char  [4])s_Line_Unnamed_61008de0._0_4_;
  local_20 = (char  [4])s_Line_Unnamed_61008de0._4_4_;
  local_1c = (char  [4])s_Line_Unnamed_61008de0._8_4_;
  local_18 = s_Line_Unnamed_61008de0[0xc];
  local_14 = (char  [4])s_Line_Name_is_Empty_61008dcc._0_4_;
  local_10 = (char  [4])s_Line_Name_is_Empty_61008dcc._4_4_;
  wParam = 0xffffffff;
  local_c = (char  [4])s_Line_Name_is_Empty_61008dcc._8_4_;
  local_8 = (char  [4])s_Line_Name_is_Empty_61008dcc._12_4_;
  local_4 = (char  [2])s_Line_Name_is_Empty_61008dcc._16_2_;
  local_2 = s_Line_Name_is_Empty_61008dcc[0x12];
  LVar1 = SendDlgItemMessageA(param_1,0x3e9,0x146,0,0);
  if (LVar1 != 0) {
    wParam = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
    SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
  }
  DVar4 = 0;
  if (DAT_61008530 != 0) {
    do {
      DVar2 = FUN_61005230(DVar4);
      if (DVar2 == 0) {
LAB_61005576:
        lParam = local_38;
      }
      else {
        hMem = FUN_61004da0(hMem,DVar4,DVar2);
        if (hMem == (LPLINEDEVCAPS)0x0) goto LAB_61005576;
        if (((hMem->dwLineNameSize == 0) || (hMem->dwLineNameOffset == 0)) ||
           (hMem->dwStringFormat != 1)) {
          lParam = local_24;
        }
        else {
          lParam = (char *)((int)&hMem->dwTotalSize + hMem->dwLineNameOffset);
          if (*lParam == '\0') {
            lParam = local_14;
          }
          else if (lParam[hMem->dwLineNameSize - 1] != '\0') {
            lParam[hMem->dwLineNameSize - 1] = '\0';
          }
        }
      }
      SendDlgItemMessageA(param_1,0x3e9,0x143,0,(LPARAM)lParam);
      if ((lParam != local_38) && (wParam == 0xffffffff)) {
        iVar3 = FUN_61005290(DVar4);
        if (iVar3 == 0) {
          wParam = DVar4;
        }
      }
      DVar4 = DVar4 + 1;
    } while (DVar4 < DAT_61008530);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (wParam == 0xffffffff) {
    wParam = 0;
  }
  SendDlgItemMessageA(param_1,0x3e9,0x14e,wParam,0);
  return;
}


