
/* ==== FUN_004022f6 @ 004022f6 ==== 
 * signature: undefined4 __register FUN_004022f6(int param_1, int param_2)
 * body: 004022f6-004022f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004022f6(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_18;
  uint uStack_14;
  
  uVar6 = param_2 + 7U & 0xfffffffc;
  if ((int)uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar8 = *puVar5 & 0x7ffffffc;
  pbVar2 = (byte *)((int)puVar5 + uVar8);
  uVar7 = uVar6;
  if (uVar8 < uVar6) {
    do {
      uStack_14 = uVar6 - uVar8;
      if ((byte *)((int)puVar5 + uVar8) == DAT_0040e470) {
        if ((int)uStack_14 <= DAT_0040e46c) {
          DAT_0040e46c = DAT_0040e46c - uStack_14;
          DAT_0040e470 = DAT_0040e470 + uStack_14;
          if (DAT_0040e46c < 0xc) {
            DAT_0040e470 = DAT_0040e470 + DAT_0040e46c;
            uVar6 = uVar6 + DAT_0040e46c;
            DAT_0040e46c = 0;
          }
          _DAT_0040e400 = _DAT_0040e400 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d78();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (uStack_14 <= uVar1) {
          FUN_00401ab8((int *)puVar4);
          uVar1 = uVar1 - uStack_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401cf8((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004024a7;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        uStack_14 = uStack_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e7c((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),uStack_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    uStack_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_0040e470) {
      DAT_0040e470 = DAT_0040e470 + -uStack_18;
      DAT_0040e46c = DAT_0040e46c + uStack_18;
      if (DAT_0040e46c < 0xc) {
        DAT_0040e470 = DAT_0040e470 + uStack_18;
        DAT_0040e46c = DAT_0040e46c - uStack_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        uStack_18 = uStack_18 + *(int *)(pbVar2 + 8);
        FUN_00401ab8((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)uStack_18) {
        *(uint *)((int)puVar5 + uVar6) = uStack_18 | 2;
        FUN_00401b6c((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_004024a7:
    _DAT_0040e400 = _DAT_0040e400 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}


