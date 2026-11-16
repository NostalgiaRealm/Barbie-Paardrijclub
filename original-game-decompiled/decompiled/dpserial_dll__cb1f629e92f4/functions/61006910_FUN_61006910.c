
/* ==== FUN_61006910 @ 61006910 ==== 
 * signature: undefined4 __cdecl FUN_61006910(LPARAM param_1, WPARAM param_2)
 * body: 61006910-61006954
 */

undefined4 __cdecl FUN_61006910(LPARAM param_1,WPARAM param_2)

{
  BOOL BVar1;
  
  if (DAT_61008f18 != 0) {
    BVar1 = PostThreadMessageA(DAT_61008f14,0x7001,param_2,param_1);
    if (BVar1 != 0) {
      if (DAT_61008f38 != 0) {
        InterlockedIncrement((LONG *)(DAT_61008f38 + 0xc));
      }
      return 1;
    }
  }
  return 0;
}


