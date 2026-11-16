
/* ==== FUN_00405306 @ 00405306 ==== 
 * signature: undefined __register FUN_00405306(undefined4 * param_1)
 * body: 00405306-0040531b
 */

void FUN_00405306(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  param_1[1] = 0xd7b0;
  BVar2 = CloseHandle((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = GetLastError();
  FUN_00402730(DVar1);
  return;
}


