
/* ==== FUN_00457ced @ 00457ced ==== 
 * signature: undefined __register FUN_00457ced(void)
 * body: 00457ced-00457d1a
 */

void FUN_00457ced(void)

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


