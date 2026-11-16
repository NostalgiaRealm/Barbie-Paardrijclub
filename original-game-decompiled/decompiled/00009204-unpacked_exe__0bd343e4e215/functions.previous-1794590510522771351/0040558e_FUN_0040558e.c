
/* ==== FUN_0040558e @ 0040558e ==== 
 * signature: bool __register FUN_0040558e(undefined * param_1)
 * body: 0040558e-0040558f
 */

bool FUN_0040558e(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_004034b0(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


