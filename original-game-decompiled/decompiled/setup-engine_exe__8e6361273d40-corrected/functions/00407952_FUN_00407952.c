
/* ==== FUN_00407952 @ 00407952 ==== 
 * signature: bool __register FUN_00407952(undefined * param_1)
 * body: 00407952-00407953
 */

bool FUN_00407952(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004037bc(param_1);
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1 != 0;
}


