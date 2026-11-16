
/* ==== FUN_00407430 @ 00407430 ==== 
 * signature: bool __register FUN_00407430(undefined * param_1)
 * body: 00407430-00407447
 */

bool FUN_00407430(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_004037bc(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


