
/* ==== FUN_0040b4f4 @ 0040b4f4 ==== 
 * signature: undefined __register FUN_0040b4f4(LPCSTR param_1, int * param_2)
 * body: 0040b4f4-0040b53f
 */

void FUN_0040b4f4(LPCSTR param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_00403210(param_2,(int)param_1);
  iVar1 = FUN_004032cc(*param_2);
  if (1 < iVar1) {
    pCVar2 = ImportThunk_00404774(param_1,param_1 + iVar1);
    if (*pCVar2 == '\\') {
      pCVar2 = ImportThunk_00404774(param_1,pCVar2);
      if (*pCVar2 != ':') {
        FUN_004034f8(param_2,iVar1 - 1);
      }
    }
  }
  return;
}


