
/* ==== FUN_00412cc8 @ 00412cc8 ==== 
 * signature: undefined __register FUN_00412cc8(int * param_1, undefined4 param_2)
 * body: 00412cc8-00412ced
 */

void FUN_00412cc8(int *param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (param_1[2] == 0) {
    pHVar1 = FUN_0041f850();
    param_1[4] = (int)pHVar1;
  }
  FUN_0040b8b8(param_1,param_2);
  return;
}


