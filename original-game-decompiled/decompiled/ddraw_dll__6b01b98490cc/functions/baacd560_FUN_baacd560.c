
/* ==== FUN_baacd560 @ baacd560 ==== 
 * signature: undefined4 __cdecl FUN_baacd560(int * param_1)
 * body: baacd560-baacd91e
 */

undefined4 __cdecl FUN_baacd560(int *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint local_3c;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_1c;
  uint local_18;
  uint local_14;
  
  uVar3 = param_1[1];
  puVar12 = (uint *)param_1[7];
  puVar9 = (uint *)param_1[3];
  uVar2 = uVar3 >> 2;
  local_18 = param_1[6];
  local_30 = (uint *)0x0;
  bVar1 = false;
  uVar4 = param_1[2];
  if (uVar4 < local_18) {
    local_24 = local_18 / uVar4;
    local_1c = local_24 * param_1[4];
    local_18 = local_18 % uVar4;
    puVar12 = (uint *)((int)puVar12 + (local_24 >> 1) * param_1[4]);
  }
  else {
    local_1c = 0;
  }
  uVar10 = param_1[5];
  if (uVar3 < uVar10) {
    local_24 = uVar10 / uVar3;
    local_34 = 0;
    uVar10 = uVar10 % uVar3 >> 2;
    puVar12 = (uint *)((int)puVar12 + (local_24 & 0xfffffffe) * 2);
    local_28 = 0;
  }
  else {
    local_34 = uVar3 / uVar10;
    uVar10 = uVar10 >> 2;
    local_28 = uVar10 * local_34;
  }
  local_2c = local_18;
  if (local_1c != 0) {
    local_2c = uVar4;
  }
  local_2c = local_2c >> 1;
  if ((local_1c == 0) && (uVar3 < 0x2000)) {
    bVar1 = true;
  }
  local_14 = 0;
  if (uVar4 != 0) {
    do {
      if (local_34 == 0) {
        uVar4 = (uint)param_1[1] >> 3;
        puVar8 = puVar9;
        puVar11 = puVar12;
        for (uVar3 = uVar2; uVar3 != 0; uVar3 = uVar3 - 1) {
          if ((param_1[0xd] & *puVar11) != param_1[8]) {
            *puVar8 = *puVar11;
          }
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + local_24;
          uVar4 = uVar4 + uVar10;
          if (uVar2 <= uVar4) {
            puVar11 = puVar11 + 1;
            uVar4 = uVar4 - uVar2;
          }
        }
      }
      else if (bVar1) {
        if (puVar12 != local_30) {
          local_30 = puVar12;
          if (local_28 == uVar2) {
            puVar8 = puVar12;
            puVar11 = &DAT_baadab70;
            while (puVar11 < &DAT_baadab70 + uVar2) {
              uVar3 = *puVar8;
              puVar13 = puVar11 + local_34;
              if (puVar11 < puVar13) {
                uVar4 = (uint)((int)puVar13 + (3 - (int)puVar11)) >> 2;
                for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar11 = uVar3;
                  puVar11 = puVar11 + 1;
                }
              }
              puVar8 = puVar8 + 1;
              puVar11 = puVar13;
            }
          }
          else {
            local_3c = uVar10 - 1 >> 1;
            puVar8 = puVar12;
            puVar11 = &DAT_baadab70;
            while (puVar11 < &DAT_baadab70 + uVar2) {
              local_3c = local_3c + local_28;
              uVar3 = local_34;
              if (local_3c < uVar2) {
                uVar3 = local_34 + 1;
                local_3c = local_3c + uVar10;
              }
              local_3c = local_3c - uVar2;
              puVar13 = puVar11 + uVar3;
              uVar3 = *puVar8;
              if (puVar11 < puVar13) {
                uVar4 = (uint)((int)puVar13 + (3 - (int)puVar11)) >> 2;
                for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar11 = uVar3;
                  puVar11 = puVar11 + 1;
                }
              }
              puVar8 = puVar8 + 1;
              puVar11 = puVar13;
            }
          }
        }
        uVar3 = param_1[8];
        uVar4 = param_1[0xd];
        puVar8 = &DAT_baadab70;
        puVar11 = puVar9;
        for (uVar7 = uVar2; uVar7 != 0; uVar7 = uVar7 - 1) {
          if ((*puVar8 & uVar4) != uVar3) {
            *puVar11 = *puVar8;
          }
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      else {
        uVar3 = param_1[0xd];
        uVar4 = param_1[8];
        puVar8 = puVar9;
        puVar11 = puVar12;
        if (local_28 == uVar2) {
          for (; puVar8 < puVar9 + uVar2; puVar8 = puVar8 + local_34) {
            uVar7 = *puVar11;
            if (((uVar7 & uVar3) != uVar4) && (puVar8 < puVar8 + local_34)) {
              puVar13 = puVar8;
              for (uVar6 = (uint)((int)(puVar8 + local_34) + (3 - (int)puVar8)) >> 2; uVar6 != 0;
                  uVar6 = uVar6 - 1) {
                *puVar13 = uVar7;
                puVar13 = puVar13 + 1;
              }
            }
            puVar11 = puVar11 + 1;
          }
        }
        else {
          uVar7 = uVar10 - 1 >> 1;
          for (; puVar8 < puVar9 + uVar2; puVar8 = puVar8 + local_3c) {
            uVar7 = uVar7 + local_28;
            local_3c = local_34;
            if (uVar7 < uVar2) {
              local_3c = local_34 + 1;
              uVar7 = uVar7 + uVar10;
            }
            uVar7 = uVar7 - uVar2;
            uVar6 = *puVar11;
            if (((uVar6 & uVar3) != uVar4) && (puVar8 < puVar8 + local_3c)) {
              puVar13 = puVar8;
              for (uVar5 = (uint)((int)(puVar8 + local_3c) + (3 - (int)puVar8)) >> 2; uVar5 != 0;
                  uVar5 = uVar5 - 1) {
                *puVar13 = uVar6;
                puVar13 = puVar13 + 1;
              }
            }
            puVar11 = puVar11 + 1;
          }
        }
      }
      puVar12 = (uint *)((int)puVar12 + local_1c);
      puVar9 = (uint *)(*param_1 + (int)puVar9);
      local_2c = local_2c + local_18;
      uVar3 = param_1[2];
      if (uVar3 <= local_2c) {
        local_2c = local_2c - uVar3;
        puVar12 = (uint *)((int)puVar12 + param_1[4]);
      }
      local_14 = local_14 + 1;
    } while (local_14 < uVar3);
  }
  return 0;
}


