
/* ==== FUN_0042d960 @ 0042d960 ==== 
 * signature: undefined __register FUN_0042d960(undefined * param_1, int * param_2)
 * body: 0042d960-0042d9b1
 */

void FUN_0042d960(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpszShortPath;
  LPCSTR lpszLongPath;
  
  FUN_00403928(param_2,0x104);
  do {
    DVar2 = FUN_004035f8(*param_2);
    lpszShortPath = FUN_004037bc((undefined *)*param_2);
    lpszLongPath = FUN_004037bc(param_1);
    DVar2 = GetShortPathNameA(lpszLongPath,lpszShortPath,DVar2);
    if (DVar2 == 0) {
      FUN_00403518(param_2,(int)param_1);
      return;
    }
    bVar1 = FUN_0042dbd0(param_2,DVar2);
  } while (!bVar1);
  return;
}


