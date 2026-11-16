
/* ==== FUN_5002c140 @ 5002c140 ==== 
 * signature: uint __cdecl FUN_5002c140(int * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 5002c140-5002c391
 */

uint __cdecl FUN_5002c140(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined3 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_var;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint *local_410;
  int *local_40c;
  float local_408;
  undefined1 local_404 [4];
  undefined4 local_400 [256];
  
  bVar1 = false;
  if (param_1[0x19] == 0) {
    if ((param_1[0xb] != 0) && (param_4 != 1)) {
      bVar1 = true;
    }
    uVar4 = FUN_5002b900(param_1,0,&local_410,(int *)&local_408);
    if (uVar4 != 0) {
      return uVar4;
    }
  }
  else {
    bVar1 = true;
    uVar4 = FUN_5002b900(param_1,1,&local_410,(int *)&local_408);
    if (uVar4 != 0) {
      return uVar4;
    }
  }
  iVar5 = FUN_5002f920(local_410,(int)local_410,local_408);
  if (iVar5 != 0) {
    FUN_50010ea0((int)local_410);
    return DAT_50051afc;
  }
  FUN_5002c640(local_410,(int)local_408,(undefined1 *)local_400,(int *)&local_40c);
  if (*(int *)(param_2 + 100) != 0) {
    FUN_5002a960(param_2);
  }
  if (bVar1) {
    uVar3 = FUN_5002c700((undefined1 *)local_400,(int)local_40c);
    piVar2 = local_40c;
    local_400[(int)local_40c] = CONCAT13(extraout_var,uVar3);
    local_40c = (int *)((int)local_40c + 1);
    FUN_5002b8a0(param_2,piVar2);
  }
  if (*(int *)(param_2 + 0x47c) == 0) {
    puVar6 = local_400;
    puVar7 = *(undefined4 **)(*(int *)(param_2 + 0x478) + 0x38);
    for (uVar4 = (uint)local_40c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    uVar4 = (**(code **)(**(int **)(param_2 + 0x480) + 0x50))(*(int **)(param_2 + 0x480),local_404);
    if (uVar4 != 0) {
      FUN_50010ea0(unaff_ESI);
      return uVar4;
    }
    pfVar8 = &local_408;
    uVar4 = (**(code **)(*local_40c + 0x18))(local_40c,0,0,unaff_EBX);
    if (uVar4 != 0) {
      FUN_50010ea0((int)pfVar8);
      return uVar4;
    }
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  puVar6 = local_400;
  puVar7 = (undefined4 *)(param_2 + 0x74);
  for (uVar4 = (uint)local_40c & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(int **)(param_2 + 0x70) = local_40c;
  if (param_1[0x19] == 0) {
    uVar4 = FUN_5002c3a0(param_2,local_410,(int)local_408);
    if (uVar4 != 0) {
      FUN_50010ea0((int)local_410);
      return uVar4;
    }
  }
  else {
    uVar4 = FUN_5002c4a0(param_2,local_410,(int)local_408,(int)param_1);
    if (uVar4 != 0) {
      FUN_50010ea0((int)local_410);
      return uVar4;
    }
  }
  FUN_50010ea0((int)local_410);
  return 0;
}


