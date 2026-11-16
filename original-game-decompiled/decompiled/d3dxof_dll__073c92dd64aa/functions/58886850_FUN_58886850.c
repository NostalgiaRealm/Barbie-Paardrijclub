
/* ==== FUN_58886850 @ 58886850 ==== 
 * signature: undefined4 __cdecl FUN_58886850(int param_1)
 * body: 58886850-5888688b
 */

undefined4 __cdecl FUN_58886850(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      piVar1 = FUN_58883c00(0,(int *)0x0);
      *(int **)(param_1 + 0x34) = piVar1;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 4);
  }
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 0x38);
  }
  return 0;
}


