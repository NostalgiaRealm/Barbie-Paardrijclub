
/* ==== FUN_004ac880 @ 004ac880 ==== 
 * signature: undefined __stdcall FUN_004ac880(int param_1)
 * body: 004ac880-004ac8be
 */

void FUN_004ac880(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_00829498) {
    do {
      iVar1 = param_1;
      FUN_004ac880(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_008294a8;
      param_1 = *(int *)(iVar1 + 8);
      DAT_008294a8 = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_00829498);
  }
  return;
}


