
/* ==== FUN_2000d0f0 @ 2000d0f0 ==== 
 * signature: undefined __stdcall FUN_2000d0f0(int param_1, undefined4 param_2)
 * body: 2000d0f0-2000d130
 */

void FUN_2000d0f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *(int *)(param_1 + 0x34) + iVar2;
      if (*(int *)(iVar1 + 8) != 1) {
        FUN_2000ca40(iVar1);
      }
      iVar2 = iVar2 + 0x91c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x38));
  }
  return;
}


