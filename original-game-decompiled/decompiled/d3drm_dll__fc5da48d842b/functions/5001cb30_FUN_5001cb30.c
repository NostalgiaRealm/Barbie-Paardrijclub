
/* ==== FUN_5001cb30 @ 5001cb30 ==== 
 * signature: undefined4 __cdecl FUN_5001cb30(int * param_1, int param_2)
 * body: 5001cb30-5001cd18
 */

undefined4 __cdecl FUN_5001cb30(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int local_14;
  int local_10;
  uint local_c;
  uint *local_8;
  
  bVar1 = false;
  if (((param_1[4] != 0) && (param_1[1] != 0)) && (*(int *)(param_1[4] + 4) != 1)) {
    bVar1 = true;
  }
  local_c = 0;
  if (*(int *)(*param_1 + 8) != 0) {
    local_10 = 0;
    local_14 = 0;
    do {
      iVar2 = FUN_50019290(param_2);
      if (iVar2 == 0) {
        return 0;
      }
      puVar6 = (uint *)(*(int *)(*param_1 + 0xc) + local_14);
      local_8 = puVar6;
      if (param_1[7] != 0) {
        local_8 = (uint *)(*(int *)(param_1[7] + 0xc) + local_14);
      }
      uVar4 = 0;
      if (*puVar6 != 0) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 4;
          uVar4 = uVar4 + 1;
          FUN_500220e0(iVar2,*(int *)((puVar6[1] - 4) + iVar5),*(int *)((local_8[1] - 4) + iVar5));
        } while (uVar4 < *puVar6);
      }
      if (param_1[8] != 0) {
        piVar3 = (int *)(*(int *)(param_1[8] + 4) + local_14);
        FUN_50022920(iVar2,(uint)(*piVar3 != 0),(uint)(piVar3[1] != 0));
      }
      if ((param_1[4] == 0) || (!bVar1)) {
LAB_5001cc62:
        FUN_50035f10(iVar2);
      }
      else {
        uVar4 = *(uint *)(*(int *)(param_1[4] + 8) + local_10);
        if (uVar4 < (uint)param_1[3]) {
          piVar3 = (int *)(param_1[1] + uVar4 * 0xc);
          FUN_50022210(iVar2,*(undefined4 *)(param_1[1] + 8 + uVar4 * 0xc));
          iVar5 = *piVar3;
          if (iVar5 != 0) {
            FUN_500223e0(iVar2,iVar5);
          }
          iVar5 = piVar3[1];
          if (iVar5 != 0) {
            FUN_500222d0(iVar2,iVar5);
          }
          goto LAB_5001cc62;
        }
      }
      local_10 = local_10 + 4;
      local_14 = local_14 + 8;
      local_c = local_c + 1;
    } while (local_c < *(uint *)(*param_1 + 8));
  }
  iVar2 = param_1[4];
  if (((iVar2 != 0) && (param_1[1] != 0)) && (*(int *)(iVar2 + 4) == 1)) {
    piVar3 = (int *)(param_1[1] + **(uint **)(iVar2 + 8) * 0xc);
    if ((uint)param_1[3] <= **(uint **)(iVar2 + 8)) {
      return 1;
    }
    FUN_500199f0(param_2,piVar3[2]);
    if (*piVar3 != 0) {
      FUN_50019b60(param_2,*piVar3);
    }
    if (piVar3[1] != 0) {
      FUN_50019a80(param_2,piVar3[1]);
    }
  }
  return 1;
}


