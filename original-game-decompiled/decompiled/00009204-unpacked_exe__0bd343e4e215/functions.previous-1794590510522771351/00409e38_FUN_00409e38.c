
/* ==== FUN_00409e38 @ 00409e38 ==== 
 * signature: undefined __register FUN_00409e38(void)
 * body: 00409e38-00409e62
 */

void FUN_00409e38(void)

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


