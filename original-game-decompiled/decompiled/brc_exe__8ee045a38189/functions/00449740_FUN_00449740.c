
/* ==== FUN_00449740 @ 00449740 ==== 
 * signature: undefined __stdcall FUN_00449740(int param_1)
 * body: 00449740-0044977e
 */

void FUN_00449740(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_0080a348) {
    do {
      iVar1 = param_1;
      FUN_00449740(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_0080a344;
      param_1 = *(int *)(iVar1 + 8);
      DAT_0080a344 = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_0080a348);
  }
  return;
}


