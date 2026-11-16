
/* ==== FUN_610046f0 @ 610046f0 ==== 
 * signature: undefined4 __cdecl FUN_610046f0(int param_1)
 * body: 610046f0-610047cc
 */

undefined4 __cdecl FUN_610046f0(int param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagMSG local_1c;
  
  DAT_61008000 = 0;
  DVar1 = GetTickCount();
  DAT_61008010 = 0;
  while( true ) {
    if ((param_1 != 0) && (DAT_61008558 == param_1)) {
      DAT_61008000 = 1;
      return 0;
    }
    BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    if ((param_1 == 0) && (DAT_61008010 != 0)) break;
    if ((DAT_61008544 == 0) || (DAT_61008000 != 0)) {
      DAT_61008000 = 1;
      return 1;
    }
    DVar3 = GetTickCount();
    if (30000 < DVar3 - DVar1) {
      DAT_61008000 = 1;
      return 2;
    }
  }
  DAT_61008000 = 1;
  return 0;
}


