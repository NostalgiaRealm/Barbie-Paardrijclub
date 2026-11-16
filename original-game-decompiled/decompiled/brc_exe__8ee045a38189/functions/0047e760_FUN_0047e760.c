
/* ==== FUN_0047e760 @ 0047e760 ==== 
 * signature: undefined __cdecl FUN_0047e760(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047e760-0047eb35
 */

void __cdecl FUN_0047e760(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *this;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  this = FUN_0047ec60();
  for (puVar6 = (undefined4 *)*this; puVar6 != (undefined4 *)this[1]; puVar6 = puVar6 + 3) {
    if ((undefined4 *)puVar6[1] == param_1) {
      *puVar6 = param_2;
      puVar6[2] = param_3;
      puVar6 = (undefined4 *)this[1];
      puVar13 = (undefined4 *)*this;
      FUN_0047f830(puVar13,puVar6);
      if (((int)puVar6 - (int)puVar13) / 0xc < 0x11) {
        FUN_0047f990(puVar13,puVar6);
        return;
      }
      puVar9 = puVar13 + 0x30;
      puVar14 = puVar13;
      if (puVar13 != puVar9) {
        while (puVar14 = puVar14 + 3, puVar14 != puVar9) {
          FUN_0047ffe0(puVar13,puVar14);
        }
      }
      FUN_00480080(puVar9,puVar6);
      return;
    }
  }
  local_20 = param_1;
  local_24 = param_2;
  local_1c = param_3;
  puVar6 = (undefined4 *)this[1];
  if (puVar6 == (undefined4 *)this[2]) {
    FUN_0046bb00(this,puVar6,&local_24);
  }
  else {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_2;
      puVar6[1] = param_1;
      puVar6[2] = param_3;
    }
    this[1] = this[1] + 0xc;
  }
  puVar6 = (undefined4 *)this[1];
  puVar13 = (undefined4 *)*this;
  iVar4 = ((int)puVar6 - (int)puVar13) / 0xc;
  puVar9 = puVar6;
  puVar14 = puVar13;
  param_1 = puVar6;
  if (0x10 < iVar4) {
    do {
      iVar7 = ((int)puVar9 - (int)puVar14) / 0x18;
      uVar2 = puVar14[iVar7 * 3 + 2];
      uVar3 = puVar14[2];
      uVar5 = uVar2;
      puVar11 = puVar14 + iVar7 * 3;
      puVar8 = puVar14;
      if (uVar2 < uVar3) {
        uVar5 = uVar3;
        puVar11 = puVar14;
        puVar8 = puVar14 + iVar7 * 3;
        uVar3 = uVar2;
      }
      if ((uVar3 <= (uint)puVar9[-1]) && (puVar8 = puVar11, (uint)puVar9[-1] < uVar5)) {
        puVar8 = puVar9 + -3;
      }
      local_c = *puVar8;
      local_8 = puVar8[1];
      uVar2 = puVar8[2];
      puVar11 = puVar9;
      puVar8 = puVar14;
      while( true ) {
        uVar3 = puVar8[2];
        puVar12 = puVar8;
        while (uVar2 < uVar3) {
          puVar1 = puVar12 + 5;
          puVar12 = puVar12 + 3;
          uVar3 = *puVar1;
        }
        uVar3 = puVar9[-1];
        puVar10 = puVar9;
        while (puVar9 = puVar10 + -3, uVar3 < uVar2) {
          uVar3 = puVar10[-4];
          puVar10 = puVar9;
        }
        if (puVar9 <= puVar12) break;
        local_18 = *puVar12;
        local_14 = puVar12[1];
        local_10 = puVar12[2];
        puVar8 = puVar12 + 3;
        *puVar12 = *puVar9;
        puVar12[1] = puVar10[-2];
        puVar12[2] = puVar10[-1];
        *puVar9 = local_18;
        puVar10[-2] = local_14;
        puVar10[-1] = local_10;
        puVar11 = param_1;
      }
      if (((int)puVar12 - (int)puVar14) / 0xc < ((int)puVar11 - (int)puVar12) / 0xc) {
        FUN_0047f4c0(puVar14,puVar12);
        puVar14 = puVar12;
      }
      else {
        FUN_0047f4c0(puVar12,puVar11);
        puVar11 = puVar12;
        param_1 = puVar12;
      }
      puVar9 = puVar11;
    } while (0x10 < ((int)puVar11 - (int)puVar14) / 0xc);
    if (0x10 < iVar4) {
      if ((puVar13 != puVar13 + 0x30) && (puVar9 = puVar13 + 3, puVar9 != puVar13 + 0x30)) {
        do {
          local_18 = *puVar9;
          local_14 = puVar9[1];
          uVar2 = puVar9[2];
          puVar14 = puVar9;
          if ((uint)puVar13[2] < uVar2) {
            while (puVar13 != puVar14) {
              *puVar14 = puVar14[-3];
              puVar14[1] = puVar14[-2];
              puVar14[2] = puVar14[-1];
              puVar14 = puVar14 + -3;
            }
            *puVar13 = local_18;
            puVar13[1] = local_14;
            puVar13[2] = uVar2;
          }
          else {
            FUN_00480b20(puVar9,*puVar9,puVar9[1],puVar9[2]);
          }
          puVar9 = puVar9 + 3;
        } while (puVar9 != puVar13 + 0x30);
      }
      puVar13 = puVar13 + 0x30;
      if (puVar13 == puVar6) {
        return;
      }
      do {
        FUN_00480b20(puVar13,*puVar13,puVar13[1],puVar13[2]);
        puVar13 = puVar13 + 3;
      } while (puVar13 != puVar6);
      return;
    }
  }
  puVar9 = puVar13;
  if (puVar13 != puVar6) {
    while (puVar14 = puVar9 + 3, puVar14 != puVar6) {
      local_18 = *puVar14;
      local_14 = puVar9[4];
      uVar2 = puVar9[5];
      puVar11 = puVar14;
      if ((uint)puVar13[2] < uVar2) {
        while (puVar13 != puVar11) {
          *puVar11 = puVar11[-3];
          puVar11[1] = puVar11[-2];
          puVar11[2] = puVar11[-1];
          puVar11 = puVar11 + -3;
        }
        *puVar13 = local_18;
        puVar13[1] = local_14;
        puVar13[2] = uVar2;
        puVar9 = puVar14;
      }
      else {
        FUN_00480b20(puVar14,*puVar14,puVar9[4],puVar9[5]);
        puVar9 = puVar14;
      }
    }
  }
  return;
}


