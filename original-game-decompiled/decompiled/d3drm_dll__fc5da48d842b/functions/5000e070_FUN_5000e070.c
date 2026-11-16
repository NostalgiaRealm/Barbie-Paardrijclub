
/* ==== FUN_5000e070 @ 5000e070 ==== 
 * signature: uint __cdecl FUN_5000e070(int * param_1, int param_2, int * * * param_3)
 * body: 5000e070-5000e174
 */

uint __cdecl FUN_5000e070(int *param_1,int param_2,int ***param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 < param_2)) {
    uVar4 = FUN_500134b0(0x88760316);
    return uVar4;
  }
  piVar1 = (int *)param_1[2];
  do {
    if (piVar1 == (int *)0x0) {
      param_1[4] = param_1[4] | uVar4;
      return 0;
    }
    if ((-1 < *piVar1) &&
       (((param_2 == -1 || (param_2 == *piVar1)) && ((int ***)piVar1[0xc] != param_3)))) {
      if (param_3 != (int ***)0x0) {
        param_3[3] = (int **)((int)param_3[3] + 1);
      }
      if (piVar1[0xc] != 0) {
        FUN_50013fd0(piVar1[0xc]);
      }
      piVar1[0x11] = piVar1[0x11] | 2;
      piVar1[0xc] = (int)param_3;
      if (((int ***)param_1[0xc] != (int ***)0x0) && (piVar1[0xf] != 0)) {
        if (param_3 == (int ***)0x0) {
          *(undefined4 *)(param_1[0xb] + *piVar1 * 4) = 0;
        }
        else {
          piVar2 = FUN_50026570((int ***)param_1[0xc],param_3);
          *(int **)(param_1[0xb] + *piVar1 * 4) = piVar2;
        }
        iVar3 = FUN_50027a80((int ***)param_1[0xc],(int *)piVar1[0xf],piVar1[9],piVar1[10],
                             (int ***)piVar1[0xc]);
        if (iVar3 != 0) {
          return DAT_50051afc;
        }
      }
      uVar4 = 4;
    }
    piVar1 = (int *)piVar1[0x10];
  } while( true );
}


