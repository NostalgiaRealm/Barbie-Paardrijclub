
/* ==== FUN_0040560c @ 0040560c ==== 
 * signature: bool __register FUN_0040560c(undefined * param_1)
 * body: 0040560c-00405623
 */

bool FUN_0040560c(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004034b0(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1 != 0;
}


