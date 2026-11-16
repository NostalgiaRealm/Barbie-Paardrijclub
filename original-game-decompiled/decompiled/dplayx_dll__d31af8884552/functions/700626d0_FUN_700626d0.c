
/* ==== FUN_700626d0 @ 700626d0 ==== 
 * signature: undefined4 __cdecl FUN_700626d0(int param_1, int param_2, undefined4 * param_3)
 * body: 700626d0-7006270f
 */

undefined4 __cdecl FUN_700626d0(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x2c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x24) + 4);
    do {
      if (*piVar1 == param_2) {
        *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 8);
        return 1;
      }
      piVar1 = piVar1 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x2c));
  }
  return 0;
}


