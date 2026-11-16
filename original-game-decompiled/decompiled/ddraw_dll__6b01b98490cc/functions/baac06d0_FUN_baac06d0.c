
/* ==== FUN_baac06d0 @ baac06d0 ==== 
 * signature: uint __stdcall FUN_baac06d0(uint * param_1, int param_2, HANDLE param_3, undefined4 * param_4)
 * body: baac06d0-baac080d
 */

uint FUN_baac06d0(uint *param_1,int param_2,HANDLE param_3,undefined4 *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint local_8;
  undefined4 local_4;
  
  uVar3 = *param_1;
  if ((uVar3 & 8) == 0) {
LAB_baac0756:
    if ((*param_1 & 1) != 0) {
      uVar3 = param_1[2];
      uVar9 = param_1[1];
      uVar8 = 1;
      goto LAB_baac0781;
    }
  }
  else {
    if ((uVar3 & 1) == 0) {
      iVar4 = param_1[5] * param_2;
    }
    else {
      iVar4 = (param_1[2] - param_1[1]) + 1;
    }
    bVar7 = (uVar3 & 0x10) == 0;
    iVar1 = FUN_baac5950(param_3,iVar4,(uint)bVar7,(uint)!bVar7,(int *)&local_8,&local_4);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[1] = local_8;
    if ((*param_1 & 1) != 0) {
      param_1[2] = (local_8 + iVar4) - 1;
      goto LAB_baac0756;
    }
  }
  uVar3 = param_1[2];
  uVar9 = param_1[1];
  uVar8 = 2;
LAB_baac0781:
  puVar5 = param_1 + 5;
  puVar2 = VidMemInit(uVar8,uVar9,uVar3);
  *puVar5 = (uint)puVar2;
  if ((*param_1 & 8) == 0) {
    uVar3 = param_1[4] | 0x20000000;
    param_1[3] = param_1[3] | 0x20000000;
  }
  else {
    uVar3 = param_1[4] | 0x10000000;
    param_1[3] = param_1[3] | 0x10000000;
  }
  param_1[4] = uVar3;
  if ((*param_1 & 8) != 0) {
    *(uint *)(*puVar5 + 0x14) = local_8;
    *(undefined4 *)(*puVar5 + 0x18) = local_4;
    *(undefined4 *)(*puVar5 + 0x1c) = 0;
  }
  puVar2 = (uint *)*puVar5;
  if (puVar2 != (uint *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      *puVar2 = *puVar2 & 0xfffffffb;
    }
    else {
      *puVar2 = *puVar2 | 4;
      puVar6 = (undefined4 *)(*puVar5 + 0x24);
      for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *param_4;
        param_4 = param_4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return *puVar5;
}


