
/* ==== FUN_0040202a @ 0040202a ==== 
 * signature: LRESULT __stdcall FUN_0040202a(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0040202a-00402298
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0040202a(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  HBRUSH hbr;
  HDC pHVar1;
  HGDIOBJ h;
  LRESULT LVar2;
  byte local_168 [256];
  tagPAINTSTRUCT local_68;
  RECT local_28;
  tagRECT local_18;
  UINT local_8;
  
  if (param_2 == 1) {
    SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
    DAT_0040715c = -1;
    DAT_00407188 = 0;
  }
  else if (param_2 == 2) {
    KillTimer(param_1,1);
    PostQuitMessage(0);
  }
  else if (param_2 == 6) {
    DAT_00406fe4 = param_3;
  }
  else {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_68);
      EndPaint(param_1,&local_68);
      pHVar1 = GetDC(param_1);
      GetClientRect(param_1,&local_18);
      hbr = GetStockObject(0);
      FillRect(pHVar1,&local_18,hbr);
      ReleaseDC(param_1,pHVar1);
      DAT_0040715c = 0xffffffff;
      DAT_00407188 = 0;
      return 1;
    }
    if (param_2 == 0x7e) {
      if (DAT_00406034 != (code *)0x0) {
        (*DAT_00406034)();
      }
    }
    else if ((param_2 == 0x113) && (DAT_00406fe4 != 0)) {
      pHVar1 = GetDC(param_1);
      GetClientRect(param_1,&local_18);
      if (DAT_00407188 == 0) {
        DAT_0040715c = DAT_0040715c + 1;
        if (*(int *)(DdhelpData_00403061 + DAT_0040715c * 4) == 0) {
          DAT_0040715c = 0;
        }
        FUN_00401f99(pHVar1,DAT_0040715c,(LONG *)&DAT_00407158,&DAT_00407150);
        DAT_00407188 = DAT_00407150;
      }
      ScrollWindowEx(param_1,0,-1,(RECT *)0x0,(RECT *)0x0,(HRGN)0x0,(LPRECT)0x0,0);
      if ((short)((uint)**(undefined4 **)(DdhelpData_00403061 + DAT_0040715c * 4) >> 0x10) != 0) {
        h = SelectObject(pHVar1,(HGDIOBJ)(&DAT_00407160)
                                         [(*(undefined4 **)(DdhelpData_00403061 + DAT_0040715c * 4))
                                          [1]]);
        SetTextColor(pHVar1,*(COLORREF *)(*(int *)(DdhelpData_00403061 + DAT_0040715c * 4) + 8));
        SetBkColor(pHVar1,0xffffff);
        FUN_00401f5f(DAT_0040715c,local_168,(int *)&local_8);
        local_28.left = 0;
        local_28.top = local_18.bottom + -2;
        local_28.right = local_18.right;
        local_28.bottom = local_18.bottom + -1;
        ExtTextOutA(pHVar1,(uint)(local_18.right - _DAT_00407158) >> 1,
                    (local_18.bottom - DAT_00407150) + DAT_00407188 + -1,6,&local_28,
                    (LPCSTR)local_168,local_8,(INT *)0x0);
        SelectObject(pHVar1,h);
      }
      ReleaseDC(param_1,pHVar1);
      DAT_00407188 = DAT_00407188 + -1;
    }
  }
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}


