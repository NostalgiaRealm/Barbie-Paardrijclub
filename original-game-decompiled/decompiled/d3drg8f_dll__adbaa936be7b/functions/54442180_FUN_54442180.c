
/* ==== FUN_54442180 @ 54442180 ==== 
 * signature: uint __cdecl FUN_54442180(undefined4 * param_1, undefined4 param_2, uint param_3, int * param_4)
 * body: 54442180-544424ed
 */

uint __cdecl FUN_54442180(undefined4 *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  uVar2 = 0x887600ff;
  bVar1 = false;
  switch(param_2) {
  case 0:
    *(undefined4 **)(param_1[7] + 4) = param_1;
    *param_4 = (int)FUN_54442180;
    param_4[2] = (int)FUN_54442180;
    param_4[0x18] = (int)FUN_54442180;
    param_4[0x17] = (int)FUN_54442180;
    param_4[0x19] = (int)ApplyMaterialShade;
    param_4[0x1a] = (int)FUN_54442180;
    param_4[0x10] = (int)FUN_54442180;
    param_4[0x11] = (int)FUN_54442180;
    param_4[0x12] = (int)FUN_54442180;
    param_4[0x13] = (int)FUN_54442180;
    param_4[0x14] = (int)FUN_54442180;
    param_4[0x34] = (int)FUN_54442180;
    param_4[0x3e] = (int)FUN_54442180;
    param_4[0x3f] = (int)FUN_54442180;
    param_4[0x40] = (int)FUN_54442180;
    param_4[0x41] = (int)FUN_54442180;
    param_4[0x33] = (int)FUN_54442d70;
    return 0;
  default:
    bVar1 = true;
    break;
  case 2:
    return 0;
  case 0x10:
    if (param_1[8] + -1 < (int)param_3) {
      uVar2 = param_3 * 0x25 + 0x25;
      uVar3 = (**(code **)RLDDIMalloc_exref)(&local_4,uVar2 * 4);
      if (uVar3 != 0) {
        return uVar3;
      }
      puVar6 = local_4;
      for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar6 = (undefined4 *)param_1[9];
      puVar7 = local_4;
      for (uVar2 = param_1[8] * 0x25 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      if (param_1[9] != 0) {
        (**(code **)RLDDIFree_exref)(param_1[9]);
      }
      param_1[9] = local_4;
      param_1[8] = param_3 + 1;
    }
    piVar4 = (int *)(param_1[9] + param_3 * 0x94);
    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = *param_4;
      param_4 = param_4 + 1;
      piVar4 = piVar4 + 1;
    }
    *(undefined4 *)(*(int *)param_1[7] + 0x1b4) = 1;
    return 0;
  case 0x11:
    param_1[0x22] = *param_4;
    break;
  case 0x12:
    param_1[0x23] = *param_4;
    break;
  case 0x13:
    param_1[0x24] = *param_4;
    break;
  case 0x14:
    param_1[0x25] = *param_4;
    break;
  case 0x17:
    uVar2 = FUN_54442580((int)param_1,param_3,(int)param_4);
    return uVar2;
  case 0x18:
    return 0;
  case 0x19:
    uVar2 = ApplyMaterialShade((int)param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case 0x1a:
    return 1;
  case 0x33:
    uVar2 = FUN_54442d70((int)param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case 0x34:
    local_4 = (undefined4 *)(param_3 & 0xff);
    param_1[0x1f] = (float)((param_3 & 0xff0000) >> 0x10) * 0.003921569;
    param_1[0x20] = (float)(param_3 >> 8 & 0xff) * 0.003921569;
    param_1[0x21] = (float)(int)local_4 * 0.003921569;
    param_1[0x28] = param_3;
    break;
  case 0x3e:
    uVar2 = FUN_54442f20(param_1);
    return uVar2;
  case 0x3f:
    uVar2 = FUN_54442fa0((int)param_1,param_3);
    return uVar2;
  case 0x40:
    iVar5 = FUN_54446fe0(param_1[0x182b],param_3);
    *param_4 = iVar5;
    return -(uint)(iVar5 == 0) & 0x887600ff;
  case 0x41:
    piVar4 = (int *)FUN_54446fe0(param_1[0x182b],param_3);
    if (piVar4 != (int *)0x0) {
      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar4 = *param_4;
        param_4 = param_4 + 1;
        piVar4 = piVar4 + 1;
      }
      return 0;
    }
    return 0x887600ff;
  }
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    uVar2 = (**(code **)(iVar5 + 0x18))(iVar5,param_2,param_3,param_4);
  }
  if ((!bVar1) && (uVar2 == 0x887600ff)) {
    return 0;
  }
  return uVar2;
}


