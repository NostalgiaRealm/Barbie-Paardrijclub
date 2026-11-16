
/* ==== FUN_5000e330 @ 5000e330 ==== 
 * signature: undefined4 __stdcall FUN_5000e330(uint * param_1, uint param_2, int * param_3, int * param_4, int * param_5, uint * param_6, uint * param_7)
 * body: 5000e330-5000e339
 */

undefined4
FUN_5000e330(uint *param_1,uint param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
            uint *param_7)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_18;
  uint uStack_10;
  uint uStack_4;
  
  if (((param_1 == (uint *)0x0) || ((int)param_2 < 0)) || (*param_1 <= param_2)) {
    uVar5 = FUN_500134b0(0x88760316);
    return uVar5;
  }
  piVar3 = (int *)param_1[2];
  iVar4 = *piVar3;
  while (iVar4 < (int)param_2) {
    piVar3 = (int *)piVar3[0x10];
    iVar4 = *piVar3;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = piVar3[1];
  }
  if (param_5 != (int *)0x0) {
    *param_5 = piVar3[3];
  }
  if (param_4 != (int *)0x0) {
    *param_4 = piVar3[4];
  }
  if ((param_7 != (uint *)0x0) || (param_6 != (uint *)0x0)) {
    iVar7 = 0;
    iVar4 = piVar3[3];
    if (iVar4 == 0) {
      uVar5 = piVar3[6] + piVar3[4] * 3;
    }
    else {
      uVar5 = piVar3[4] * iVar4;
    }
    if (param_7 == (uint *)0x0) {
      *param_6 = uVar5;
      return 0;
    }
    if (*param_6 < uVar5) {
      return 0x80070057;
    }
    puVar1 = param_7 + *param_6;
    if (iVar4 != 0) {
      uStack_10 = iVar4 - 2;
    }
    uStack_4 = 0;
    if (piVar3[4] != 0) {
      iStack_18 = 0;
      do {
        if (iVar4 == 0) {
          uStack_10 = (uint)*(ushort *)(piVar3[5] + 4 + iStack_18);
          if (param_7 < puVar1) {
            *param_7 = uStack_10 + 2;
            param_7 = param_7 + 1;
            goto LAB_5000e44d;
          }
LAB_5000e463:
          if (param_7 < puVar1) {
            *param_7 = (uint)*(ushort *)(piVar3[7] + 2 + iVar7 * 8);
            param_7 = param_7 + 1;
          }
        }
        else {
LAB_5000e44d:
          if (param_7 < puVar1) {
            *param_7 = (uint)*(ushort *)(piVar3[7] + iVar7 * 8);
            param_7 = param_7 + 1;
            goto LAB_5000e463;
          }
        }
        if (uStack_10 != 0) {
          iVar8 = iVar7 * 8;
          uVar6 = uStack_10;
          do {
            if (param_7 < puVar1) {
              puVar2 = (ushort *)(piVar3[7] + 4 + iVar8);
              iVar8 = iVar8 + 8;
              *param_7 = (uint)*puVar2;
              iVar7 = iVar7 + 1;
              param_7 = param_7 + 1;
            }
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        iStack_18 = iStack_18 + 6;
        uStack_4 = uStack_4 + 1;
      } while (uStack_4 < (uint)piVar3[4]);
    }
    *param_6 = uVar5;
  }
  return 0;
}


