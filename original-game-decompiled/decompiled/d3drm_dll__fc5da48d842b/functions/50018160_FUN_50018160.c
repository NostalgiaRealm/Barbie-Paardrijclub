
/* ==== FUN_50018160 @ 50018160 ==== 
 * signature: uint __stdcall FUN_50018160(int param_1, int * param_2, undefined4 * param_3, int * param_4, undefined4 * param_5, int * param_6, int * param_7)
 * body: 50018160-50018442
 */

uint FUN_50018160(int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
                 int *param_6,int *param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  int local_4;
  
  uVar2 = FUN_50013530(&local_10,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((param_3 != (undefined4 *)0x0) || (param_2 != (int *)0x0)) {
    if (param_3 != (undefined4 *)0x0) {
      if (param_2 == (int *)0x0) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      if (*param_2 < *(int *)(local_10 + 0xac)) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      iVar8 = 0;
      puVar5 = *(undefined4 **)(local_10 + 0xb4);
      if (0 < *(int *)(local_10 + 0xac)) {
        do {
          iVar8 = iVar8 + 1;
          *param_3 = *puVar5;
          param_3[1] = puVar5[1];
          param_3[2] = puVar5[2];
          param_3 = param_3 + 3;
          puVar5 = puVar5 + 9;
        } while (iVar8 < *(int *)(local_10 + 0xac));
      }
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(local_10 + 0xac);
    }
  }
  if ((param_5 != (undefined4 *)0x0) || (param_4 != (int *)0x0)) {
    if (param_5 != (undefined4 *)0x0) {
      if (param_4 == (int *)0x0) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      if (*param_4 < *(int *)(local_10 + 0xc4)) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      iVar8 = 0;
      puVar5 = *(undefined4 **)(local_10 + 0xcc);
      if (0 < *(int *)(local_10 + 0xc4)) {
        do {
          iVar8 = iVar8 + 1;
          *param_5 = *puVar5;
          param_5[1] = puVar5[1];
          param_5[2] = puVar5[2];
          param_5 = param_5 + 3;
          puVar5 = puVar5 + 3;
        } while (iVar8 < *(int *)(local_10 + 0xc4));
      }
    }
    if (param_4 != (int *)0x0) {
      *param_4 = *(int *)(local_10 + 0xc4);
    }
  }
  if ((param_7 != (int *)0x0) || (param_6 != (int *)0x0)) {
    local_c = 0;
    iVar8 = *(int *)(local_10 + 0xc0);
    iVar7 = *(int *)(local_10 + 0xb8);
    iVar3 = iVar7;
    iVar6 = iVar8;
    if (0 < iVar7) {
      do {
        local_c = local_c + *(int *)(iVar6 + 0x18) * 2 + 1;
        iVar3 = iVar3 + -1;
        iVar6 = iVar6 + 0x58;
      } while (iVar3 != 0);
    }
    local_c = local_c + 1;
    if (param_7 != (int *)0x0) {
      if (param_6 == (int *)0x0) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      if (*param_6 < local_c) {
        uVar2 = FUN_500134b0(0x88760316);
        return uVar2;
      }
      piVar1 = param_7 + *param_6;
      local_4 = 0;
      if (0 < iVar7) {
        do {
          if (param_7 < piVar1) {
            *param_7 = *(int *)(iVar8 + 0x18);
            param_7 = param_7 + 1;
          }
          iVar7 = 0;
          if (0 < *(int *)(iVar8 + 0x18)) {
            iVar3 = 0;
            piVar4 = param_7;
            do {
              param_7 = piVar4;
              if (piVar4 < piVar1) {
                param_7 = piVar4 + 1;
                *piVar4 = (*(int *)(*(int *)(iVar8 + 0x20) + iVar3) - *(int *)(local_10 + 0xb4)) /
                          0x24;
                if (param_7 < piVar1) {
                  param_7 = piVar4 + 2;
                  piVar4[1] = (*(int *)(*(int *)(iVar8 + 0x24) + iVar3) - *(int *)(local_10 + 0xcc))
                              / 0xc;
                }
              }
              iVar3 = iVar3 + 4;
              iVar7 = iVar7 + 1;
              piVar4 = param_7;
            } while (iVar7 < *(int *)(iVar8 + 0x18));
          }
          iVar8 = iVar8 + 0x58;
          local_4 = local_4 + 1;
        } while (local_4 < *(int *)(local_10 + 0xb8));
      }
      if (param_7 < piVar1) {
        *param_7 = 0;
      }
    }
    if (param_6 != (int *)0x0) {
      *param_6 = local_c;
    }
  }
  return 0;
}


