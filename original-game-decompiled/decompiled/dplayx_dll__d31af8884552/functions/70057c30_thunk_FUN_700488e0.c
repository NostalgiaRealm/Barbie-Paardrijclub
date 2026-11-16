
/* ==== thunk_FUN_700488e0 @ 70057c30 ==== 
 * signature: undefined4 __stdcall thunk_FUN_700488e0(void)
 * body: 70057c30-70057c34
 * thunk to: FUN_700488e0
 */

undefined4 thunk_FUN_700488e0(void)

{
  if (DAT_70067690 == (HANDLE)0x0) {
    DAT_70067690 = HeapCreate(0,0x2000,0);
    if (DAT_70067690 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


