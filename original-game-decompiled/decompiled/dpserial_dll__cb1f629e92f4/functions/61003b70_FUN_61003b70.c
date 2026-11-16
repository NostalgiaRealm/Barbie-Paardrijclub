
/* ==== FUN_61003b70 @ 61003b70 ==== 
 * signature: undefined4 __stdcall FUN_61003b70(void)
 * body: 61003b70-61003b93
 */

undefined4 FUN_61003b70(void)

{
  undefined4 uVar1;
  
  if (DAT_61008520 != (HANDLE)0x0) {
    SetEvent(DAT_61008520);
  }
  if (DAT_61008460 != 0) {
    return 1;
  }
  uVar1 = FUN_61003ba0();
  return uVar1;
}


