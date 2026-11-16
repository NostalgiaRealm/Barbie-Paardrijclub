
/* ==== FUN_54443330 @ 54443330 ==== 
 * signature: uint __cdecl FUN_54443330(char * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 54443330-54443817
 */

uint __cdecl FUN_54443330(char *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  int local_4;
  
  local_4 = 0;
  local_10 = 0x887600ff;
  switch(param_2) {
  case 0:
    *(char **)(*(int *)(param_1 + 0x1c) + 4) = param_1;
    uVar2 = (**(code **)(param_1 + 0x18))(param_1,0x25,0,param_1 + 0x20a4);
    if (uVar2 != 0) {
      return uVar2;
    }
    *param_4 = (int)FUN_54443330;
    param_4[2] = (int)FUN_54443330;
    param_4[0x18] = (int)FUN_54446990;
    param_4[0x17] = (int)FUN_54443330;
    param_4[0x19] = (int)FUN_54443a30;
    param_4[0x11] = (int)FUN_54443330;
    param_4[0x12] = (int)FUN_54443330;
    param_4[0x13] = (int)FUN_54443330;
    param_4[0x14] = (int)FUN_54443330;
    param_4[0x16] = (int)FUN_54443330;
    param_4[0x10] = (int)FUN_54443330;
    param_4[0x34] = (int)FUN_54443330;
    param_4[0x3d] = (int)FUN_54443330;
    param_4[4] = (int)FUN_54443330;
    param_4[0x33] = (int)FUN_54446b70;
    param_4[0x3e] = (int)FUN_54443330;
    param_4[0x3f] = (int)FUN_54443330;
    param_4[0x40] = (int)FUN_54443330;
    param_4[0x41] = (int)FUN_54443330;
    param_4[0x4d] = (int)FUN_54443330;
    param_4[0x2b] = (int)FUN_54443330;
    param_4[0x2c] = (int)FUN_54443330;
    param_4[0x2d] = (int)FUN_54443330;
    return 0;
  default:
    goto LAB_544437ce;
  case 2:
    FUN_54441b00((int)param_1);
    (**(code **)(param_1 + 0x18))(param_1,0x26,0,*(undefined4 *)(param_1 + 0x20a4));
    return 0;
  case 4:
    *(int **)(param_1 + 0x20a8) = param_3;
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = (**(code **)(iVar3 + 0x18))(iVar3,param_2,param_3,param_4);
    return uVar2;
  case 0x10:
    if (*(int *)(param_1 + 0x20) + -1 < (int)param_3) {
      uVar2 = (int)param_3 * 0x25 + 0x25;
      uVar1 = (**(code **)RLDDIMalloc_exref)(&local_c,uVar2 * 4);
      if (uVar1 != 0) {
        return uVar1;
      }
      puVar4 = local_c;
      for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      puVar4 = *(undefined4 **)(param_1 + 0x24);
      puVar5 = local_c;
      for (uVar2 = (uint)(*(int *)(param_1 + 0x20) * 0x94) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
      }
      *(undefined4 **)(param_1 + 0x24) = local_c;
      *(int *)(param_1 + 0x20) = (int)param_3 + 1;
    }
    piVar6 = (int *)(*(int *)(param_1 + 0x24) + (int)param_3 * 0x94);
    for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *param_4;
      param_4 = param_4 + 1;
      piVar6 = piVar6 + 1;
    }
    *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x1b4) = 1;
    return 0;
  case 0x11:
    iVar3 = *param_4;
    *(int *)(param_1 + 0x88) = iVar3;
    *(uint *)(param_1 + 0x20ac) = (uint)(iVar3 != 0);
    break;
  case 0x12:
    *(int *)(param_1 + 0x8c) = *param_4;
    break;
  case 0x13:
    *(int *)(param_1 + 0x90) = *param_4;
    break;
  case 0x14:
    *(int *)(param_1 + 0x94) = *param_4;
    break;
  case 0x16:
    *(int **)(param_1 + 0x20b0) = param_3;
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x2be8) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x2be8) + 0x58) != 1) {
      if (*(int *)(param_1 + 0x20) == 1) {
        piVar6 = *(int **)(param_1 + 0x24);
        if (((((*piVar6 == 3) || (*piVar6 == 4)) && (0 < piVar6[6])) &&
            ((piVar6[6] < 0x3f800001 && (*(int *)(param_1 + 0x20ac) == 0)))) && (piVar6[1] == 1)) {
          if (*(int *)(param_1 + 0x2be4) == 0) {
            uVar2 = FUN_544465f0((int)param_1,(int)param_3,(int)param_4);
            return uVar2;
          }
          uVar2 = FUN_54446700((int)param_1,(int)param_3,(int)param_4);
          return uVar2;
        }
      }
      if (*(int *)(param_1 + 0x2be4) == 0) {
        uVar2 = FUN_544457c0((int)param_1,(uint)param_3,(int)param_4);
        return uVar2;
      }
      uVar2 = FUN_54443c10((int)param_1,(uint)param_3,(int)param_4);
      return uVar2;
    }
    FUN_54446990((int)param_1,param_2,(int)param_3,(int)param_4);
    return 0;
  case 0x18:
    uVar2 = FUN_54446990((int)param_1,param_2,(int)param_3,(int)param_4);
    return uVar2;
  case 0x19:
    uVar2 = FUN_54443a30((int)param_1,param_2,(int)param_3,(int)param_4);
    return uVar2;
  case 0x2b:
  case 0x2c:
  case 0x2d:
    FUN_544438c0((int)param_1);
    goto LAB_544437ce;
  case 0x33:
    uVar2 = FUN_54446b70((int)param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case 0x34:
    local_c = (undefined4 *)((uint)param_3 >> 0x18);
    uStack_8 = 0;
    *(float *)(param_1 + 0x78) = (float)((float10)local_c * (float10)0.00390625);
    *(int **)(param_1 + 0xa0) = param_3;
    break;
  case 0x3d:
    uVar2 = FUN_54446b40(param_1,param_4);
    return uVar2;
  case 0x3e:
    uVar2 = FUN_54446d30(param_1);
    return uVar2;
  case 0x3f:
    uVar2 = FUN_54446d90(param_1,param_3);
    return uVar2;
  case 0x40:
    *param_4 = (int)(param_3 + 3);
    return 0;
  case 0x41:
    FUN_54441be0(param_3,(char *)param_4);
    return 0;
  case 0x4d:
    if (param_3 == (int *)0x0) {
      FUN_544439b0((int)param_1);
    }
    else {
      FUN_544438c0((int)param_1);
    }
LAB_544437ce:
    local_4 = 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    local_10 = (**(code **)(iVar3 + 0x18))(iVar3,param_2,param_3,param_4);
  }
  if ((local_4 == 0) && (local_10 == 0x887600ff)) {
    return 0;
  }
  return local_10;
}


