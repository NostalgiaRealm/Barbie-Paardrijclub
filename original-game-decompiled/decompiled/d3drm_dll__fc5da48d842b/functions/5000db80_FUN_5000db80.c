
/* ==== FUN_5000db80 @ 5000db80 ==== 
 * signature: undefined4 __cdecl FUN_5000db80(int param_1, int param_2, uint param_3, uint param_4, float * param_5)
 * body: 5000db80-5000dd14
 */

undefined4 __cdecl FUN_5000db80(int param_1,int param_2,uint param_3,uint param_4,float *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  uint local_c;
  int local_8;
  
  uVar1 = param_3 + param_4;
  piVar7 = *(int **)(param_1 + 0xa4);
  if (piVar7 != (int *)0x0) {
    do {
      if (*piVar7 == param_2) break;
      piVar7 = (int *)piVar7[0x10];
    } while (piVar7 != (int *)0x0);
    if ((piVar7 != (int *)0x0) && (uVar1 <= (uint)piVar7[1])) {
      local_c = 0;
      if (param_4 != 0) {
        local_8 = param_3 * 0x24;
        pfVar5 = param_5;
        do {
          pfVar9 = (float *)(piVar7[2] + local_8);
          if (((*pfVar9 != *pfVar5) || (pfVar9[1] != pfVar5[1])) || (pfVar9[2] != pfVar5[2])) break;
          pfVar8 = pfVar5;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar9 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar9 = pfVar9 + 1;
          }
          pfVar5 = pfVar5 + 9;
          local_8 = local_8 + 0x24;
          local_c = local_c + 1;
        } while (local_c < param_4);
      }
      if (local_c < param_4) {
        if (-1 < param_2) {
          iVar3 = FUN_5000ebf0(param_1,param_5 + local_c * 9,param_4 - local_c);
          if (iVar3 != 0) {
            return DAT_50051afc;
          }
        }
        if (local_c < param_4) {
          pfVar5 = param_5 + local_c * 9;
          iVar6 = param_4 - local_c;
          iVar3 = (param_3 + local_c) * 0x24;
          do {
            pfVar9 = pfVar5;
            pfVar8 = (float *)(piVar7[2] + iVar3);
            for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
              *pfVar8 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar8 = pfVar8 + 1;
            }
            pfVar5 = pfVar5 + 9;
            iVar3 = iVar3 + 0x24;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      piVar7[0x11] = piVar7[0x11] | 1;
      if (param_3 < (uint)piVar7[0x12]) {
        piVar7[0x12] = param_3;
      }
      if ((uint)piVar7[0x13] < uVar1) {
        piVar7[0x13] = uVar1;
      }
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 2;
      return 0;
    }
  }
  uVar2 = FUN_500134a0(0x88760316);
  return uVar2;
}


