
/* ==== FUN_00404ab9 @ 00404ab9 ==== 
 * signature: DWORD __register FUN_00404ab9(undefined4 * param_1)
 * body: 00404ab9-00404abb
 */

DWORD FUN_00404ab9(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  return DVar2;
}


