
/* ==== FUN_004ac490 @ 004ac490 ==== 
 * signature: undefined __stdcall FUN_004ac490(int param_1)
 * body: 004ac490-004ac4ce
 */

void FUN_004ac490(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_00829494) {
    do {
      iVar1 = param_1;
      FUN_004ac490(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_00829490;
      param_1 = *(int *)(iVar1 + 8);
      DAT_00829490 = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_00829494);
  }
  return;
}


