
/* ==== FUN_004557e0 @ 004557e0 ==== 
 * signature: undefined __stdcall FUN_004557e0(int param_1)
 * body: 004557e0-0045581e
 */

void FUN_004557e0(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_0080a3e0) {
    do {
      iVar1 = param_1;
      FUN_004557e0(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_0080a3dc;
      param_1 = *(int *)(iVar1 + 8);
      DAT_0080a3dc = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_0080a3e0);
  }
  return;
}


