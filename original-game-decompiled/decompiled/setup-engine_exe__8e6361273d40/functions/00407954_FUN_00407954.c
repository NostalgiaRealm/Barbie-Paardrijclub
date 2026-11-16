
/* ==== FUN_00407954 @ 00407954 ==== 
 * signature: bool __register FUN_00407954(undefined * param_1)
 * body: 00407954-0040796b
 */

bool FUN_00407954(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004037bc(param_1);
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1 != 0;
}


