
/* ==== FUN_0041f8f4 @ 0041f8f4 ==== 
 * signature: undefined __register FUN_0041f8f4(HWND param_1)
 * body: 0041f8f4-0041f911
 */

void FUN_0041f8f4(HWND param_1)

{
  LONG LVar1;
  
  LVar1 = GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  FUN_0041f82c(LVar1);
  return;
}


