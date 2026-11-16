
/* ==== FUN_70033860 @ 70033860 ==== 
 * signature: LONG __cdecl FUN_70033860(int param_1)
 * body: 70033860-7003389b
 */

LONG __cdecl FUN_70033860(int param_1)

{
  LONG LVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return -0x7fffffe8;
  }
  FUN_70033d10(param_1);
  LVar1 = lineDeallocateCall(*(HCALL *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return LVar1;
}


