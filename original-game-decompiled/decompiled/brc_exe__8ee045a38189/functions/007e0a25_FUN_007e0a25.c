
/* ==== FUN_007e0a25 @ 007e0a25 ==== 
 * signature: undefined __cdecl FUN_007e0a25(uint param_1, int * param_2, int * param_3)
 * body: 007e0a25-007e0a59
 */

void __cdecl FUN_007e0a25(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_007e01cf(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}


