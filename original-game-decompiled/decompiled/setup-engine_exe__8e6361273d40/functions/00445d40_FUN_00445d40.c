
/* ==== FUN_00445d40 @ 00445d40 ==== 
 * signature: undefined __register FUN_00445d40(undefined4 param_1, VARIANTARG * param_2)
 * body: 00445d40-00445d59
 */

void FUN_00445d40(undefined4 param_1,VARIANTARG *param_2)

{
  FreeLibrary(*(HMODULE *)((int)&param_2->n1 + 8));
  FUN_00403ca0(param_2,(char *)(DelphiKnownData_00445d21 + 3));
  return;
}


