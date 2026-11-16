
/* ==== FUN_0042d5b8 @ 0042d5b8 ==== 
 * signature: undefined __register FUN_0042d5b8(LPCSTR param_1, int * param_2)
 * body: 0042d5b8-0042d603
 */

void FUN_0042d5b8(LPCSTR param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_00403518(param_2,(int)param_1);
  iVar1 = FUN_004035f8(*param_2);
  if (1 < iVar1) {
    pCVar2 = CharPrevA(param_1,param_1 + iVar1);
    if (*pCVar2 == '\\') {
      pCVar2 = CharPrevA(param_1,pCVar2);
      if (*pCVar2 != ':') {
        FUN_00403928(param_2,iVar1 - 1);
      }
    }
  }
  return;
}


