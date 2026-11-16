
/* ==== FUN_00407920 @ 00407920 ==== 
 * signature: bool __register FUN_00407920(undefined * param_1)
 * body: 00407920-00407937
 */

bool FUN_00407920(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004037bc(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1 != 0;
}


