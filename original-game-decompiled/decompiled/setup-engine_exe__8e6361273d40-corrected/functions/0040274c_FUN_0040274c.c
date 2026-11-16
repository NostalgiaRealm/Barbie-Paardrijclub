
/* ==== FUN_0040274c @ 0040274c ==== 
 * signature: undefined __register FUN_0040274c(undefined * param_1)
 * body: 0040274c-00402767
 */

void FUN_0040274c(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004037bc(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  if ((short)BVar1 == 0) {
    FUN_00402740();
  }
  return;
}


