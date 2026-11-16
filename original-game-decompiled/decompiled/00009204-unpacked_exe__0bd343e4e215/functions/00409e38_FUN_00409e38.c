
/* ==== FUN_00409e38 @ 00409e38 ==== 
 * signature: undefined __register FUN_00409e38(void)
 * body: 00409e38-00409e62
 */

void FUN_00409e38(void)

{
  BOOL BVar1;
  MSG MStack_20;
  
  while( true ) {
    BVar1 = ImportThunk_00404d6c(&MStack_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    ImportThunk_00404de4(&MStack_20);
    ImportThunk_00404cbc(&MStack_20);
  }
  return;
}


