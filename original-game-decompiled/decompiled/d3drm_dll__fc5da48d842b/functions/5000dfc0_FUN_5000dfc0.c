
/* ==== FUN_5000dfc0 @ 5000dfc0 ==== 
 * signature: uint __cdecl FUN_5000dfc0(int * param_1, int param_2, int param_3)
 * body: 5000dfc0-5000e06a
 */

uint __cdecl FUN_5000dfc0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == (int *)0x0) || (*param_1 < param_2)) {
    uVar3 = FUN_500134b0(0x88760316);
    return uVar3;
  }
  piVar1 = (int *)param_1[2];
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((param_2 == -1) || (*piVar1 == param_2)) && (piVar1[10] != param_3)) {
      if (param_3 != 0) {
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      }
      if (piVar1[10] != 0) {
        FUN_50013fd0(piVar1[10]);
      }
      piVar1[10] = param_3;
      if ((((int ***)param_1[0xc] != (int ***)0x0) && ((int *)piVar1[0xf] != (int *)0x0)) &&
         (iVar2 = FUN_50027a80((int ***)param_1[0xc],(int *)piVar1[0xf],piVar1[9],param_3,
                               (int ***)piVar1[0xc]), iVar2 != 0)) {
        return DAT_50051afc;
      }
    }
    piVar1 = (int *)piVar1[0x10];
  } while( true );
}


