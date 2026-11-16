
/* ==== FUN_70058560 @ 70058560 ==== 
 * signature: uint __cdecl FUN_70058560(int param_1, int param_2, uint param_3, undefined4 * param_4, uint param_5, uint param_6)
 * body: 70058560-7005870c
 */

uint __cdecl
FUN_70058560(int param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    local_8 = *(int *)(param_1 + 0xa4);
    local_c = (undefined4 *)(param_1 + 0xa8);
  }
  else if ((*(uint *)(param_3 + 4) & 1) == 0) {
    param_3 = FUN_70051860(param_1,*(uint *)(param_3 + 0x34));
    if (param_3 == 0) {
      return 0x88770096;
    }
    local_8 = *(int *)(param_3 + 0x60);
    local_c = (undefined4 *)(local_8 + 8);
  }
  else {
    local_8 = *(int *)(param_3 + 0x60);
    local_c = (undefined4 *)(local_8 + 8);
  }
  local_4 = *(int *)(param_1 + 0x84);
  pvVar2 = (LPVOID)FUN_70057b90(*(int *)(param_1 + 0x40) + param_5 + 0x1c + local_4);
  uVar1 = param_6;
  if (pvVar2 == (LPVOID)0x0) {
    return 0x8007000e;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar2);
  *puVar4 = 0x79616c70;
  puVar4[1] = 0x70022;
  puVar5 = puVar4 + 7;
  for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_4;
    param_4 = (undefined4 *)((int)param_4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  puVar4[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
  puVar4[4] = param_5;
  puVar4[3] = 0x1c;
  puVar4[6] = 1;
  if ((param_6 & 0x40) != 0) {
    puVar4[6] = 5;
    FUN_70058e40(param_1,local_c,puVar4[3] + (int)puVar4,&param_5);
  }
  uVar3 = FUN_70058b40(local_8,puVar4[3] + (int)puVar4,puVar4[4],param_5 + puVar4[3] + (int)puVar4,
                       &local_4);
  if (-1 < (int)uVar3) {
    puVar4[5] = local_4;
    uVar3 = FUN_70054e50(param_1,param_2,param_3,(int)pvVar2,
                         *(int *)(param_1 + 0x40) + local_4 + param_5 + 0x1c,uVar1 & 0xffffff9f);
  }
  if (pvVar2 != (LPVOID)0x0) {
    FUN_70057c00(pvVar2);
  }
  return uVar3;
}


