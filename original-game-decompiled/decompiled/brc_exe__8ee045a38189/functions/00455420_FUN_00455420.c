
/* ==== FUN_00455420 @ 00455420 ==== 
 * signature: undefined __stdcall FUN_00455420(int param_1)
 * body: 00455420-0045545e
 */

void FUN_00455420(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_0080a3c4) {
    do {
      iVar1 = param_1;
      FUN_00455420(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_0080a3c0;
      param_1 = *(int *)(iVar1 + 8);
      DAT_0080a3c0 = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_0080a3c4);
  }
  return;
}


