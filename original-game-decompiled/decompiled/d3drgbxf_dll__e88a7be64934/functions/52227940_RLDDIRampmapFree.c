
/* ==== RLDDIRampmapFree @ 52227940 ==== 
 * signature: undefined __cdecl RLDDIRampmapFree(int param_1, int * param_2)
 * body: 52227940-52227a2f
 */

void __cdecl RLDDIRampmapFree(int param_1,int *param_2)

{
  int *piVar1;
  
                    /* 0x7940  26  RLDDIRampmapFree */
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)param_2[1];
    param_2[4] = 1;
    if ((((int)piVar1 - param_1 == 4) - 1 & (uint)piVar1) != 0) {
      if ((int)piVar1 - param_1 == 0xc) {
        *(int *)(param_1 + 0xc) = *param_2;
      }
      else {
        *piVar1 = *param_2;
      }
      if (*param_2 - param_1 == 0xc) {
        *(int *)(param_1 + 0x10) = param_2[1];
      }
      else {
        *(int *)(*param_2 + 4) = param_2[1];
      }
      param_2[1] = 0;
      *param_2 = 0;
    }
    piVar1 = (int *)((*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8));
    if (piVar1 != (int *)0x0) {
      do {
        if (param_2[3] < piVar1[3]) {
          *param_2 = *piVar1;
          param_2[1] = (int)piVar1;
          if (param_1 - *piVar1 != -4) {
            *(int **)(*piVar1 + 4) = param_2;
            *piVar1 = (int)param_2;
            return;
          }
          *(int **)(param_1 + 8) = param_2;
          *piVar1 = (int)param_2;
          return;
        }
        piVar1 = (int *)((piVar1[1] - param_1 == 4) - 1 & piVar1[1]);
      } while (piVar1 != (int *)0x0);
    }
    piVar1 = (int *)(param_1 + 4);
    *param_2 = *(int *)(param_1 + 4);
    param_2[1] = (int)piVar1;
    if (*(int *)(param_1 + 8) - param_1 != 4) {
      *(int **)(*piVar1 + 4) = param_2;
      *piVar1 = (int)param_2;
      return;
    }
    *(int **)(param_1 + 8) = param_2;
    *piVar1 = (int)param_2;
  }
  return;
}


