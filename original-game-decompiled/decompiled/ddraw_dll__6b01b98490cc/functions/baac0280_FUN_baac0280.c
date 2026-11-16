
/* ==== FUN_baac0280 @ baac0280 ==== 
 * signature: int __cdecl FUN_baac0280(int param_1, uint param_2, int param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: baac0280-baac047f
 */

int __cdecl
FUN_baac0280(int param_1,uint param_2,int param_3,uint *param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  int *local_4;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_1 == 0)) {
    return 0;
  }
  local_10 = param_2;
  if (((param_5 != (uint *)0x0) && (uVar8 = param_5[1], uVar8 != 0)) && (param_2 % uVar8 != 0)) {
    local_10 = (param_2 - param_2 % uVar8) + uVar8;
  }
  local_4 = (int *)0x0;
  piVar3 = (int *)(param_1 + 8);
  uVar8 = (param_3 + -1) * local_10 + param_2 + 3 & 0xfffffffc;
  piVar4 = *(int **)(param_1 + 8);
  do {
    piVar2 = piVar4;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((uint)piVar2[2] < uVar8) goto LAB_baac037d;
    uVar7 = piVar2[1];
    uVar6 = 0;
    uVar5 = piVar2[2] - uVar8;
    local_14 = uVar5;
    if (param_5 == (uint *)0x0) goto LAB_baac03a5;
    uVar1 = *param_5;
    if (uVar1 != 0) {
      uVar6 = (uVar1 - uVar7 % uVar1) % uVar1;
      local_14 = (piVar2[2] + (uVar7 - uVar8)) % uVar1;
    }
    if (local_14 < uVar6) {
      if (local_14 + uVar8 <= (uint)piVar2[2]) {
        uVar7 = piVar2[1];
        uVar6 = (piVar2[2] - uVar8) - local_14;
        goto LAB_baac03a3;
      }
    }
    else if (uVar8 + uVar6 <= (uint)piVar2[2]) {
      local_14 = uVar5 - uVar6;
LAB_baac03a3:
      uVar7 = uVar7 + uVar6;
LAB_baac03a5:
      uVar5 = local_14;
      if (local_4 == (int *)0x0) {
        *piVar3 = *piVar2;
      }
      else {
        *local_4 = *piVar2;
      }
      if (local_14 < 0x10) {
        local_14 = 0;
        uVar8 = uVar8 + uVar5;
      }
      piVar2[2] = uVar8;
      piVar2[1] = uVar7;
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar8;
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = local_10;
      }
      FUN_baac0050(piVar2,(undefined4 *)(param_1 + 0xc));
      if (uVar6 != 0) {
        piVar4 = (int *)FUN_baac8b60(0xc);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        piVar4[2] = uVar6;
        piVar4[1] = uVar7 - uVar6;
        FUN_baac0050(piVar4,piVar3);
      }
      if (local_14 != 0) {
        piVar4 = (int *)FUN_baac8b60(0xc);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        piVar4[2] = local_14;
        piVar4[1] = uVar8 + uVar7;
        FUN_baac0050(piVar4,piVar3);
      }
      return piVar2[1];
    }
LAB_baac037d:
    piVar4 = (int *)*piVar2;
    local_4 = piVar2;
  } while( true );
}


