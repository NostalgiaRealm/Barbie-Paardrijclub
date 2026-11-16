
/* ==== FUN_5000fe60 @ 5000fe60 ==== 
 * signature: undefined4 __cdecl FUN_5000fe60(undefined4 param_1, int * param_2)
 * body: 5000fe60-50010549
 */

/* WARNING: Removing unreachable block (ram,0x50010161) */
/* WARNING: Removing unreachable block (ram,0x5001017b) */
/* WARNING: Removing unreachable block (ram,0x5001016f) */
/* WARNING: Removing unreachable block (ram,0x50010189) */
/* WARNING: Removing unreachable block (ram,0x500101c8) */
/* WARNING: Removing unreachable block (ram,0x500101d6) */
/* WARNING: Removing unreachable block (ram,0x500101e6) */
/* WARNING: Removing unreachable block (ram,0x500101f2) */
/* WARNING: Removing unreachable block (ram,0x50010248) */
/* WARNING: Removing unreachable block (ram,0x50010260) */
/* WARNING: Removing unreachable block (ram,0x50010262) */
/* WARNING: Removing unreachable block (ram,0x50010267) */
/* WARNING: Removing unreachable block (ram,0x50010269) */
/* WARNING: Removing unreachable block (ram,0x50010278) */
/* WARNING: Removing unreachable block (ram,0x50010294) */
/* WARNING: Removing unreachable block (ram,0x500102a6) */
/* WARNING: Removing unreachable block (ram,0x500102a8) */
/* WARNING: Removing unreachable block (ram,0x5001051a) */
/* WARNING: Removing unreachable block (ram,0x500102b7) */
/* WARNING: Removing unreachable block (ram,0x500102c5) */
/* WARNING: Removing unreachable block (ram,0x500102c7) */
/* WARNING: Removing unreachable block (ram,0x500102d6) */
/* WARNING: Removing unreachable block (ram,0x500102dd) */
/* WARNING: Removing unreachable block (ram,0x5001033a) */
/* WARNING: Removing unreachable block (ram,0x50010350) */
/* WARNING: Removing unreachable block (ram,0x50010357) */
/* WARNING: Removing unreachable block (ram,0x50010377) */
/* WARNING: Removing unreachable block (ram,0x50010379) */
/* WARNING: Removing unreachable block (ram,0x50010393) */
/* WARNING: Removing unreachable block (ram,0x500103a7) */
/* WARNING: Removing unreachable block (ram,0x500103c3) */
/* WARNING: Removing unreachable block (ram,0x500103c5) */
/* WARNING: Removing unreachable block (ram,0x500103df) */
/* WARNING: Removing unreachable block (ram,0x500103f3) */
/* WARNING: Removing unreachable block (ram,0x5001040f) */
/* WARNING: Removing unreachable block (ram,0x50010411) */
/* WARNING: Removing unreachable block (ram,0x5001042b) */
/* WARNING: Removing unreachable block (ram,0x50010494) */
/* WARNING: Removing unreachable block (ram,0x50010474) */

undefined4 __cdecl FUN_5000fe60(undefined4 param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar5;
  int iStack_1d0;
  int local_1c8;
  uint uStack_1c0;
  uint uStack_1bc;
  int iStack_1a8;
  undefined4 local_198 [38];
  uint uStack_100;
  uint uStack_fc;
  undefined4 local_cc [49];
  int iStack_8;
  
  puVar5 = local_cc;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_cc[0] = 0xcc;
  puVar5 = local_198;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_198[0] = 0xcc;
  (**(code **)(*param_2 + 0x10))(param_2,local_cc,local_198);
  if (uStack_100 == 0) {
    uStack_1c0 = 0x7fffffff;
  }
  else {
    uStack_1c0 = uStack_100;
  }
  if (uStack_fc == 0) {
    uStack_fc = 0x7fffffff;
  }
  else {
    uStack_1bc = uStack_fc;
  }
  iStack_1d0 = 0;
  piVar1 = *(int **)(iStack_8 + 8);
  local_1c8 = 0;
  for (iVar4 = *(int *)(iStack_8 + 0x38); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
    if ((*(int *)(iVar4 + 0x1c) == 0) ||
       (*(int *)(iVar4 + 0x18) == *(int *)(*(int *)(iVar4 + 0x1c) + 0x18))) {
      iStack_1d0 = iStack_1d0 + *(int *)(iVar4 + 4);
      local_1c8 = local_1c8 + (*(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 4) * 4) * 8 + 0x7c;
    }
    else {
      iStack_1d0 = 0;
      local_1c8 = 0x40;
    }
    unaff_EBX = *(int *)(iVar4 + 0xc);
    unaff_ESI = *(undefined4 **)(iVar4 + 0x18);
    piVar1 = *(int **)(*(int *)(iVar4 + 0x14) + 0x40);
  }
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  bVar2 = FUN_50027fd0(iStack_1a8);
  if ((CONCAT31(extraout_var,bVar2) == 0) ||
     (bVar2 = FUN_5000faf0(iStack_8,(int)piVar1), CONCAT31(extraout_var_00,bVar2) == 0)) {
    bVar2 = false;
  }
  else {
    if ((piVar1[8] == 0) && (uVar3 = FUN_50010e20(piVar1 + 8,piVar1[1] << 5), uVar3 != 0)) {
      return DAT_50051afc;
    }
    bVar2 = true;
  }
  if (((unaff_ESI != (undefined4 *)0x0) &&
      (((unaff_ESI[0x12] == 0 || (*piVar1 < 0)) && ((uint)(iStack_1d0 + piVar1[1]) <= uStack_1bc))))
     && (((uint)(local_1c8 + ((piVar1[1] * 4 - unaff_EBX) + piVar1[6]) * 8 + 0x7c) <= uStack_1c0 &&
         (!bVar2)))) {
LAB_50010134:
    uVar3 = FUN_50010e20((int *)&stack0xfffffe24,0x28);
    if (uVar3 == 0) {
      puVar5 = (undefined4 *)0x0;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    return DAT_50051afc;
  }
  uVar3 = FUN_50010e20((int *)&stack0xfffffe28,0x5c);
  if (uVar3 == 0) {
    puVar5 = unaff_ESI;
    for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    if (unaff_ESI != (undefined4 *)0x0) {
      unaff_ESI[0x12] = (uint)(*piVar1 < 0);
      if (*(int *)(iStack_8 + 0x40) == 0) {
        *(undefined4 **)(iStack_8 + 0x40) = unaff_ESI;
      }
      else {
        *(undefined4 **)(*(int *)(iStack_8 + 0x44) + 0x50) = unaff_ESI;
      }
      *(undefined4 **)(iStack_8 + 0x44) = unaff_ESI;
      unaff_ESI[0x14] = 0;
      goto LAB_50010134;
    }
  }
  return DAT_50051afc;
}


