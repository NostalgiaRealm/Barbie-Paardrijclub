
/* ==== FUN_004075e4 @ 004075e4 ==== 
 * signature: undefined __register FUN_004075e4(undefined * param_1, int * param_2)
 * body: 004075e4-00407635
 */

void FUN_004075e4(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpszShortPath;
  LPCSTR lpszLongPath;
  
  FUN_0040361c(param_2,0x104);
  do {
    DVar2 = FUN_004032ec(*param_2);
    lpszShortPath = FUN_004034b0((undefined *)*param_2);
    lpszLongPath = FUN_004034b0(param_1);
    DVar2 = ImportThunk_00404b4c(lpszLongPath,lpszShortPath,DVar2);
    if (DVar2 == 0) {
      FUN_0040320c(param_2,(int)param_1);
      return;
    }
    bVar1 = FUN_00407788(param_2,DVar2);
  } while (!bVar1);
  return;
}


