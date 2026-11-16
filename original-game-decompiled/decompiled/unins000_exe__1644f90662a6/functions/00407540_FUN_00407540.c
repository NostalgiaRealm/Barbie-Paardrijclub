
/* ==== FUN_00407540 @ 00407540 ==== 
 * signature: undefined __register FUN_00407540(LPCSTR param_1, int * param_2)
 * body: 00407540-0040758b
 */

void FUN_00407540(LPCSTR param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_0040320c(param_2,(int)param_1);
  iVar1 = FUN_004032ec(*param_2);
  if (1 < iVar1) {
    pCVar2 = ImportThunk_00404c8c(param_1,param_1 + iVar1);
    if (*pCVar2 == '\\') {
      pCVar2 = ImportThunk_00404c8c(param_1,pCVar2);
      if (*pCVar2 != ':') {
        FUN_0040361c(param_2,iVar1 - 1);
      }
    }
  }
  return;
}


