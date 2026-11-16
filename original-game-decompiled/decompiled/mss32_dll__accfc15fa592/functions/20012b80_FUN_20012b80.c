
/* ==== FUN_20012b80 @ 20012b80 ==== 
 * signature: undefined __stdcall FUN_20012b80(int param_1, int param_2)
 * body: 20012b80-20012bd8
 */

void FUN_20012b80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1a0) != param_2) {
    *(int *)(param_1 + 0x1a0) = param_2;
    FUN_20011130((int *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0x10);
    for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = iVar1 + -1) {
      if ((*(int *)(iVar2 + 8) == 4) || (*(int *)(iVar2 + 8) == 0x10)) {
        FUN_20011a10(iVar2);
      }
      iVar2 = iVar2 + 0x82c;
    }
    FUN_20011150((int *)(param_1 + 0xc));
  }
  return;
}


