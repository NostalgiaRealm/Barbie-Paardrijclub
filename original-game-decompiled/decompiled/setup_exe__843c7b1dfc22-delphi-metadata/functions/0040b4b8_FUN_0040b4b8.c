
/* ==== FUN_0040b4b8 @ 0040b4b8 ==== 
 * signature: undefined __register FUN_0040b4b8(int param_1, int * param_2)
 * body: 0040b4b8-0040b4e6
 */

void FUN_0040b4b8(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_00403210(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_004068ec((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b4e8 + 8));
    }
  }
  return;
}


