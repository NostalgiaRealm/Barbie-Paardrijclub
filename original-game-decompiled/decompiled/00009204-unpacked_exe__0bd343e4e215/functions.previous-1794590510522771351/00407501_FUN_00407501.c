
/* ==== FUN_00407501 @ 00407501 ==== 
 * signature: undefined __register FUN_00407501(int param_1, int * param_2)
 * body: 00407501-00407503
 */

void FUN_00407501(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_0040320c(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_00406fbc((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_004032f4(param_2,(undefined4 *)&DAT_0040753c);
    }
  }
  return;
}


