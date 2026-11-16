
/* ==== FUN_0040c150 @ 0040c150 ==== 
 * signature: undefined4 __register FUN_0040c150(void)
 * body: 0040c150-0040c18a
 */

undefined4 FUN_0040c150(void)

{
  BOOL BVar1;
  MSG MStack_24;
  
  while( true ) {
    BVar1 = ImportThunk_00404d6c(&MStack_24,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (MStack_24.message == 0x12) break;
    ImportThunk_00404de4(&MStack_24);
    ImportThunk_00404cbc(&MStack_24);
  }
  return 1;
}


