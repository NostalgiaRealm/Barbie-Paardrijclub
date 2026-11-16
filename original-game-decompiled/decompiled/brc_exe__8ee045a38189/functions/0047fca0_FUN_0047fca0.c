
/* ==== FUN_0047fca0 @ 0047fca0 ==== 
 * signature: undefined __cdecl FUN_0047fca0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, undefined4 param_5, undefined * param_6)
 * body: 0047fca0-0047ffd2
 */

void __cdecl
FUN_0047fca0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,undefined *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  undefined4 *puVar10;
  undefined *local_1c;
  undefined *local_10;
  int local_c;
  undefined *local_8;
  undefined4 *local_4;
  
  puVar3 = param_6;
  iVar5 = (((int)param_2 - (int)param_1 >> 2) + 1) / 2;
  puVar1 = param_1 + iVar5;
  if (param_4 < iVar5) {
    FUN_0047fca0(param_1,puVar1,param_3,param_4,0,param_6);
    FUN_0047fca0(puVar1,param_2,param_3,param_4,0,puVar3);
  }
  else {
    puVar8 = (undefined *)((int)puVar1 - (int)param_1);
    iVar5 = (int)puVar8 >> 2;
    local_4 = param_3 + iVar5;
    local_1c = (undefined *)0x7;
    puVar7 = param_1;
    puVar6 = param_1;
    puVar4 = puVar8;
    if (6 < iVar5) {
      do {
        param_6 = puVar4;
        puVar6 = puVar7 + 7;
        FUN_004800f0(puVar7,puVar6,puVar3);
        param_6 = param_6 + -0x1c;
        puVar7 = puVar6;
        puVar4 = param_6;
      } while (0x1b < (int)((uint)param_6 & 0xfffffffc));
    }
    FUN_004800f0(puVar6,puVar1,puVar3);
    if (7 < iVar5) {
      do {
        local_8 = local_1c;
        iVar2 = (int)local_1c * 2;
        puVar6 = param_3;
        puVar7 = param_1;
        if (iVar2 <= iVar5) {
          local_c = (int)local_1c * -8;
          puVar10 = param_1 + (int)local_1c;
          local_10 = (undefined *)((int)local_1c * 4);
          param_6 = puVar8;
          do {
            puVar6 = (undefined4 *)
                     FUN_00480f00(puVar7,puVar10,puVar10,(undefined4 *)(local_10 + (int)puVar10),
                                  puVar6,puVar3);
            puVar7 = puVar7 + (int)local_1c * 2;
            puVar10 = puVar10 + (int)local_1c * 2;
            param_6 = param_6 + local_c;
          } while (iVar2 <= (int)param_6 >> 2);
        }
        param_6 = (undefined *)((int)puVar1 - (int)puVar7 >> 2);
        ppuVar9 = &local_8;
        if ((int)param_6 <= (int)local_1c) {
          ppuVar9 = &param_6;
        }
        FUN_00480f00(puVar7,puVar7 + (int)*ppuVar9,puVar7 + (int)*ppuVar9,puVar1,puVar6,puVar3);
        FUN_00480d60(param_3,local_4,param_1,iVar2,puVar3);
        local_1c = (undefined *)((int)local_1c * 4);
      } while ((int)local_1c < iVar5);
    }
    local_1c = (undefined *)((int)param_2 - (int)puVar1);
    param_6 = (undefined *)0x7;
    iVar5 = (int)local_1c >> 2;
    puVar7 = puVar1;
    puVar6 = puVar1;
    local_4 = (undefined4 *)local_1c;
    if (6 < iVar5) {
      do {
        puVar6 = puVar7 + 7;
        FUN_004800f0(puVar7,puVar6,puVar3);
        local_1c = (undefined *)((int)local_1c - 0x1c);
        puVar7 = puVar6;
      } while (0x1b < (int)((uint)local_1c & 0xfffffffc));
    }
    FUN_004800f0(puVar6,param_2,puVar3);
    if (7 < iVar5) {
      do {
        puVar4 = param_6;
        local_10 = param_6;
        iVar2 = (int)param_6 * 2;
        puVar6 = param_3;
        puVar7 = puVar1;
        if (iVar2 <= iVar5) {
          local_c = (int)param_6 * -8;
          local_1c = (undefined *)local_4;
          puVar10 = puVar1 + (int)param_6;
          local_8 = (undefined *)((int)param_6 * 4);
          do {
            puVar6 = (undefined4 *)
                     FUN_00480f00(puVar7,puVar10,puVar10,(undefined4 *)(local_8 + (int)puVar10),
                                  puVar6,puVar3);
            puVar7 = puVar7 + (int)puVar4 * 2;
            puVar10 = puVar10 + (int)puVar4 * 2;
            local_1c = (undefined *)((int)local_1c + local_c);
          } while (iVar2 <= (int)local_1c >> 2);
        }
        local_8 = (undefined *)((int)param_2 - (int)puVar7 >> 2);
        ppuVar9 = &local_10;
        if ((int)local_8 <= (int)param_6) {
          ppuVar9 = &local_8;
        }
        FUN_00480f00(puVar7,puVar7 + (int)*ppuVar9,puVar7 + (int)*ppuVar9,param_2,puVar6,puVar3);
        FUN_00480d60(param_3,param_3 + iVar5,puVar1,iVar2,puVar3);
        param_6 = (undefined *)((int)puVar4 * 4);
      } while ((int)param_6 < iVar5);
    }
  }
  FUN_004807a0(param_1,puVar1,param_2,(int)puVar1 - (int)param_1 >> 2,
               (int)param_2 - (int)puVar1 >> 2,param_3,param_4,0,puVar3);
  return;
}


