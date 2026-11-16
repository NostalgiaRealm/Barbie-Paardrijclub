
/* ==== FUN_00407448 @ 00407448 ==== 
 * signature: bool __register FUN_00407448(undefined * param_1, undefined * param_2)
 * body: 00407448-0040746b
 */

bool FUN_00407448(undefined *param_1,undefined *param_2)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  BOOL BVar1;
  
  lpNewFileName = FUN_004037bc(param_2);
  lpExistingFileName = FUN_004037bc(param_1);
  BVar1 = MoveFileA(lpExistingFileName,lpNewFileName);
  return BVar1 != 0;
}


