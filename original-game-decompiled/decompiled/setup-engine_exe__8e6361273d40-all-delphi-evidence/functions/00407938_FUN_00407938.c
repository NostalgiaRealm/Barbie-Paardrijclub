
/* ==== FUN_00407938 @ 00407938 ==== 
 * signature: bool __register FUN_00407938(undefined * param_1)
 * body: 00407938-00407951
 */

bool FUN_00407938(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_004037bc(param_1);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1 != 0;
}


