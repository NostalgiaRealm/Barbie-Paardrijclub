
/* ==== FUN_00449a40 @ 00449a40 ==== 
 * signature: undefined __stdcall FUN_00449a40(int param_1)
 * body: 00449a40-00449a7e
 */

void FUN_00449a40(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_0080a31c) {
    do {
      iVar1 = param_1;
      FUN_00449a40(*(int *)(iVar1 + 0xc));
      *(int *)(iVar1 + 0xc) = DAT_0080a318;
      param_1 = *(int *)(iVar1 + 8);
      DAT_0080a318 = iVar1;
    } while (*(int *)(iVar1 + 8) != DAT_0080a31c);
  }
  return;
}


