
/* ==== FUN_0041f850 @ 0041f850 ==== 
 * signature: HWND __register FUN_0041f850(void)
 * body: 0041f850-0041f8ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_0041f850(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  tagWNDCLASSA local_2c;
  
  _DAT_0047b5a8 = DAT_0047e014;
  BVar1 = GetClassInfoA(DAT_0047e014,PTR_DelphiKnownData_0041f840_0047b5bc,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_DelphiKnownData_0041f840_0047b5bc,DAT_0047e014);
    }
    RegisterClassA((WNDCLASSA *)&DAT_0047b598);
  }
  hWnd = (HWND)FUN_0040668c(PTR_DelphiKnownData_0041f840_0047b5bc,"",0,(LPVOID)0x0,DAT_0047e014,
                            (HMENU)0x0,(HWND)0x0,0,0,0,0);
  dwNewLong = FUN_0041f794();
  SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  return hWnd;
}


