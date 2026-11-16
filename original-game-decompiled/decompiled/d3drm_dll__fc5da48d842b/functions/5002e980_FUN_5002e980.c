
/* ==== FUN_5002e980 @ 5002e980 ==== 
 * signature: undefined __cdecl FUN_5002e980(undefined4 param_1, int param_2)
 * body: 5002e980-5002e9aa
 */

void __cdecl FUN_5002e980(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_50010ea0(*(int *)(param_2 + 0x1c));
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      FUN_50010ea0(*(int *)(param_2 + 0x38));
    }
    FUN_50010ea0(param_2);
  }
  return;
}


