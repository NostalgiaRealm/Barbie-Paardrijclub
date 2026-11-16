
/* ==== FUN_00405590 @ 00405590 ==== 
 * signature: bool __register FUN_00405590(undefined * param_1)
 * body: 00405590-004055a7
 */

bool FUN_00405590(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_004034b0(param_1);
  BVar1 = ImportThunk_00404a94(lpFileName);
  return BVar1 != 0;
}


