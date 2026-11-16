
/* ==== FUN_baabb780 @ baabb780 ==== 
 * signature: undefined __cdecl FUN_baabb780(int * param_1)
 * body: baabb780-baabb95b
 */

void __cdecl FUN_baabb780(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  code *pcVar7;
  code *unaff_EBX;
  code *pcVar8;
  code *local_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  code *pcStack_74;
  int local_70;
  undefined4 local_6c;
  int *local_58;
  undefined4 local_44;
  undefined4 local_4;
  
  iVar1 = param_1[1];
  uVar2 = param_1[8];
  iVar3 = *(int *)(*param_1 + 8);
  if ((*(uint *)(iVar1 + 4) & 0x600) != 0) {
    FUN_baaa8630(iVar3,(int)param_1);
  }
  FUN_baac6010(param_1,1);
  FUN_baac5890(param_1);
  uVar4 = param_1[8];
  if ((((uVar4 & 0x80) != 0) && ((uVar4 & 0x8000) != 0)) && ((uVar4 & 0x4000) != 0)) {
    local_84 = *(code **)(*(int *)(iVar3 + 0x40) + 0xe0);
    local_4 = *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x60);
    local_70 = *(int *)(*(int *)(*param_1 + 8) + 4);
    local_58 = param_1;
    local_6c = *(undefined4 *)(param_1[0x17] + 4);
    local_44 = 0x200;
    if (local_84 == FUN_baac7970) {
      FUN_baac7970(&local_70);
    }
    else {
      Ordinal_97(DAT_baadab40);
      (*unaff_EBX)(&pcStack_74);
      Ordinal_98(DAT_baadab40);
    }
    param_1[8] = param_1[8] & 0xffff7fff;
  }
  if (((*(uint *)(iVar1 + 4) & 0x101) == 0) &&
     (((*(uint *)(iVar1 + 4) & 4) == 0 || ((param_1[8] & 0x4000U) == 0)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    if ((param_1[8] & 0x800U) == 0) {
      iVar3 = *(int *)(iVar3 + 0x40);
      if ((uVar2 & 0x800000) == 0) {
        pcVar8 = *(code **)(iVar3 + 0xb8);
        pcVar7 = *(code **)(iVar3 + 0x38);
      }
      else {
        pcVar8 = *(code **)(iVar3 + 0x1ac);
        pcVar7 = *(code **)(iVar3 + 400);
      }
      bVar5 = false;
    }
    else {
      if ((uVar2 & 0x800000) == 0) {
        pcVar7 = *(code **)(*(int *)(iVar3 + 0x40) + 0x138);
      }
      else {
        pcVar7 = *(code **)(*(int *)(iVar3 + 0x40) + 0x1c8);
      }
      bVar5 = true;
      pcVar8 = pcVar7;
    }
    local_70 = 0;
    if (pcVar7 != (code *)0x0) {
      uStack_80 = *(undefined4 *)(iVar1 + 0x10);
      piStack_7c = param_1;
      if ((uVar2 & 0x800000) == 0) {
        pcVar6 = FUN_baac73b0;
      }
      else {
        pcVar6 = FUN_baac7c40;
      }
      pcStack_74 = pcVar7;
      if ((pcVar8 == pcVar6) || (bVar5)) {
        local_70 = (*pcVar8)(&uStack_80);
      }
      else {
        Ordinal_97(DAT_baadab40);
        uStack_78 = (*pcVar8)(&local_84);
        Ordinal_98(DAT_baadab40);
      }
    }
    if (((local_70 == 0) && ((param_1[8] & 0x4000U) != 0)) &&
       (*(uint **)(iVar1 + 0xc) != (uint *)0x0)) {
      VidMemFree(*(uint **)(iVar1 + 0xc),*(int *)(iVar1 + 0x14));
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
  }
  return;
}


