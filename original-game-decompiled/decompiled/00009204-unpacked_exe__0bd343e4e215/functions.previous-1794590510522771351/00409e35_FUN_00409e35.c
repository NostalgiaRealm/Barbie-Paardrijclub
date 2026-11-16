
/* ==== FUN_00409e35 @ 00409e35 ==== 
 * signature: undefined FUN_00409e35(void)
 * body: 00409e35-00409e37
 */

void FUN_00409e35(void)

{
  BOOL BVar1;
  MSG MStack_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&MStack_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    TranslateMessage(&MStack_20);
    DispatchMessageA(&MStack_20);
  }
  return;
}


