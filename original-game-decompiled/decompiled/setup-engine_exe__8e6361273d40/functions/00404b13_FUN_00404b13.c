
/* ==== FUN_00404b13 @ 00404b13 ==== 
 * signature: undefined __register FUN_00404b13(undefined4 * param_1)
 * body: 00404b13-00404b2a
 */

void FUN_00404b13(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}


