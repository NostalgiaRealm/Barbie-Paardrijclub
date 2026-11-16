
/* ==== FUN_00464040 @ 00464040 ==== 
 * signature: undefined __cdecl FUN_00464040(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 00464040-00464372
 */

void __cdecl
FUN_00464040(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint local_1c;
  uint local_10;
  int local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar3 = param_6;
  iVar5 = (((int)param_2 - (int)param_1 >> 2) + 1) / 2;
  puVar1 = param_1 + iVar5;
  if (param_4 < iVar5) {
    FUN_00464040(param_1,puVar1,param_3,param_4,0,param_6);
    FUN_00464040(puVar1,param_2,param_3,param_4,0,uVar3);
  }
  else {
    uVar8 = (int)puVar1 - (int)param_1;
    iVar5 = (int)uVar8 >> 2;
    local_4 = param_3 + iVar5;
    local_1c = 7;
    puVar7 = param_1;
    puVar6 = param_1;
    uVar4 = uVar8;
    if (6 < iVar5) {
      do {
        param_6 = uVar4;
        puVar6 = puVar7 + 7;
        FUN_00464450(puVar7,puVar6);
        param_6 = param_6 - 0x1c;
        puVar7 = puVar6;
        uVar4 = param_6;
      } while (0x1b < (int)(param_6 & 0xfffffffc));
    }
    FUN_00464450(puVar6,puVar1);
    if (7 < iVar5) {
      do {
        local_8 = local_1c;
        iVar2 = local_1c * 2;
        puVar6 = param_3;
        puVar7 = param_1;
        if (iVar2 <= iVar5) {
          local_c = local_1c * -8;
          puVar10 = param_1 + local_1c;
          local_10 = local_1c * 4;
          param_6 = uVar8;
          do {
            puVar6 = (undefined4 *)
                     FUN_004650b0(puVar7,puVar10,puVar10,(undefined4 *)(local_10 + (int)puVar10),
                                  puVar6);
            puVar7 = puVar7 + local_1c * 2;
            puVar10 = puVar10 + local_1c * 2;
            param_6 = param_6 + local_c;
          } while (iVar2 <= (int)param_6 >> 2);
        }
        param_6 = (int)puVar1 - (int)puVar7 >> 2;
        puVar9 = &local_8;
        if ((int)param_6 <= (int)local_1c) {
          puVar9 = &param_6;
        }
        FUN_004650b0(puVar7,puVar7 + *puVar9,puVar7 + *puVar9,puVar1,puVar6);
        FUN_00464f30(param_3,local_4,param_1,iVar2);
        local_1c = local_1c * 4;
      } while ((int)local_1c < iVar5);
    }
    local_1c = (int)param_2 - (int)puVar1;
    param_6 = 7;
    iVar5 = (int)local_1c >> 2;
    puVar7 = puVar1;
    puVar6 = puVar1;
    local_4 = (undefined4 *)local_1c;
    if (6 < iVar5) {
      do {
        puVar6 = puVar7 + 7;
        FUN_00464450(puVar7,puVar6);
        local_1c = local_1c - 0x1c;
        puVar7 = puVar6;
      } while (0x1b < (int)(local_1c & 0xfffffffc));
    }
    FUN_00464450(puVar6,param_2);
    if (7 < iVar5) {
      do {
        uVar4 = param_6;
        local_10 = param_6;
        iVar2 = param_6 * 2;
        puVar6 = param_3;
        puVar7 = puVar1;
        if (iVar2 <= iVar5) {
          local_c = param_6 * -8;
          local_1c = (uint)local_4;
          puVar10 = puVar1 + param_6;
          local_8 = param_6 * 4;
          do {
            puVar6 = (undefined4 *)
                     FUN_004650b0(puVar7,puVar10,puVar10,(undefined4 *)(local_8 + (int)puVar10),
                                  puVar6);
            puVar7 = puVar7 + uVar4 * 2;
            puVar10 = puVar10 + uVar4 * 2;
            local_1c = local_1c + local_c;
          } while (iVar2 <= (int)local_1c >> 2);
        }
        local_8 = (int)param_2 - (int)puVar7 >> 2;
        puVar9 = &local_10;
        if ((int)local_8 <= (int)param_6) {
          puVar9 = &local_8;
        }
        FUN_004650b0(puVar7,puVar7 + *puVar9,puVar7 + *puVar9,param_2,puVar6);
        FUN_00464f30(param_3,param_3 + iVar5,puVar1,iVar2);
        param_6 = uVar4 * 4;
      } while ((int)param_6 < iVar5);
    }
  }
  FUN_004649f0(param_1,puVar1,param_2,(int)puVar1 - (int)param_1 >> 2,
               (int)param_2 - (int)puVar1 >> 2,param_3,param_4,0,uVar3);
  return;
}


