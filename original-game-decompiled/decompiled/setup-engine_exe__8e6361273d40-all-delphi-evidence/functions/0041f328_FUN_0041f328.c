
/* ==== FUN_0041f328 @ 0041f328 ==== 
 * signature: undefined __register FUN_0041f328(undefined4 * param_1)
 * body: 0041f328-0041f35e
 */

void FUN_0041f328(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    BVar2 = IsWindow((HWND)param_1[1]);
    if (BVar2 != 0) {
      EnableWindow((HWND)param_1[1],1);
    }
    puVar1 = (undefined4 *)*param_1;
    FUN_00402668((int)param_1);
    param_1 = puVar1;
  }
  return;
}


