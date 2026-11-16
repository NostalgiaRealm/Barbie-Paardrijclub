
/* ==== FUN_0041866c @ 0041866c ==== 
 * signature: undefined4 __register FUN_0041866c(int param_1)
 * body: 0041866c-0041868c
 */

undefined4 FUN_0041866c(int param_1)

{
  HWND pHVar1;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    pHVar1 = GetFocus();
    if (pHVar1 == *(HWND *)(param_1 + 0xc0)) {
      return CONCAT31((int3)((uint)pHVar1 >> 8),1);
    }
  }
  return 0;
}


