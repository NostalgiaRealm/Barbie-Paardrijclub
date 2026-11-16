
/* ==== FUN_5000e2a0 @ 5000e2a0 ==== 
 * signature: uint __cdecl FUN_5000e2a0(int * param_1, int param_2, uint param_3)
 * body: 5000e2a0-5000e32e
 */

uint __cdecl FUN_5000e2a0(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((param_1 != (int *)0x0) && (param_2 <= *param_1)) {
    for (piVar1 = (int *)param_1[2]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
      if (((param_2 == -1) || (*piVar1 == param_2)) && (param_3 != piVar1[0xe])) {
        if ((param_1[8] != 0) && (((param_3 ^ piVar1[0xe]) & 0x38) != 0)) {
          piVar1[0x12] = 0;
          piVar1[0x13] = piVar1[1];
          piVar1[0x11] = piVar1[0x11] | 1;
        }
        uVar2 = 2;
        piVar1[0xe] = param_3;
        piVar1[0x11] = piVar1[0x11] | 2;
      }
    }
    param_1[4] = param_1[4] | uVar2;
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


