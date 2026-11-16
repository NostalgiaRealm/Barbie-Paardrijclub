
/* ==== sub_00301dc0 @ 00301dc0 ==== 
 * signature: undefined sub_00301dc0(void)
 * body: 00301dc0-00301ee5
 */

void sub_00301dc0(void)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar6 = &stack0xffffffd8;
  iVar7 = 0;
  puVar8 = (uint *)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    uVar2 = *puVar8;
    if (((uVar2 & 0x40000000) != 0) && ((uVar2 & 0x80000000) == 0)) {
      if ((uVar2 & 0x100) == 0) {
        if ((uVar2 & 0x10000) == 0) {
          if ((uVar2 & 0x20000000) == 0) {
            *(int *)(puVar6 + -4) = iVar7;
            if ((uVar2 & 0x20000) == 0) {
              *(undefined4 *)(puVar6 + -8) = 0x301e2f;
              iVar4 = sub_003013ff();
              if (iVar4 < 0) {
                *(int *)(puVar6 + -4) = iVar7;
                *(undefined4 *)(puVar6 + -8) = 0x301e3c;
                iVar4 = sub_003014ef();
                if (iVar4 < 0) {
                  *(int *)(puVar6 + -4) = iVar7;
                  *(undefined4 *)(puVar6 + -8) = 0x301e49;
                  iVar4 = sub_00301653();
                  if (iVar4 < 0) goto LAB_00301e50;
                }
              }
            }
            else {
              *(undefined4 *)(puVar6 + -8) = 0x301e1b;
              iVar4 = sub_003013ff();
              if (iVar4 < 0) {
                *(int *)(puVar6 + -4) = iVar7;
                *(undefined4 *)(puVar6 + -8) = 0x301e28;
                iVar4 = sub_00301653();
                goto LAB_00301e56;
              }
            }
            goto LAB_00301e68;
          }
          *(int *)(puVar6 + -4) = iVar7;
          *(undefined4 *)(puVar6 + -8) = 0x301e0c;
          iVar4 = sub_003012f7();
        }
        else {
LAB_00301e50:
          *(int *)(puVar6 + -4) = iVar7;
          *(undefined4 *)(puVar6 + -8) = 0x301e56;
          iVar4 = sub_003017dc();
        }
LAB_00301e56:
        if (iVar4 < 0) {
          *(undefined4 *)(puVar6 + -4) = 1;
          *(uint **)(puVar6 + -8) = puVar8;
          *(undefined4 *)(puVar6 + -0xc) = 0x301e65;
          sub_0030119f();
        }
      }
      else {
        *(int *)(puVar6 + -4) = iVar7;
        *(undefined4 *)(puVar6 + -8) = 0x301df3;
        sub_0030187d();
      }
    }
LAB_00301e68:
    if ((*puVar8 & 0x80000000) != 0) {
      if ((*puVar8 & 0x80) == 0) {
        *(undefined4 **)(puVar6 + -4) = &local_10;
        puVar5 = puVar6 + -8;
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(puVar8[3] + 8);
        *(undefined4 *)(puVar6 + -0xc) = 0x301ea5;
        iVar4 = (*pcVar3)();
        puVar6 = puVar6 + -8;
        if (iVar4 != 0) {
          puVar1 = puVar8 + 2;
          *(undefined4 *)(*puVar1 + 8) = local_10;
          *(undefined4 *)(*puVar1 + 0x10) = local_c;
          *(undefined4 *)(*puVar1 + 0xc) = local_8;
          puVar6 = puVar5;
        }
      }
      else {
        *(undefined4 **)(puVar6 + -4) = &local_1c;
        local_14[0] = BYTE_ARRAY_00100000[0x60];
        local_14[1] = BYTE_ARRAY_00100000[0x61];
        local_14[2] = BYTE_ARRAY_00100000[0x62];
        local_14[3] = BYTE_ARRAY_00100000[99];
        *(undefined4 *)(puVar6 + -8) = 2;
        uVar2 = puVar8[3];
        local_1c = 0xc;
        local_18 = 0x10000;
        *(int *)(puVar6 + -0xc) = iVar7;
        pcVar3 = *(code **)(uVar2 + 0x10);
        *(undefined4 *)(puVar6 + -0x10) = 0x301e98;
        (*pcVar3)();
        puVar6 = puVar6 + -0xc;
      }
      *(int *)(puVar6 + -4) = iVar7;
      *(undefined4 *)(puVar6 + -8) = 0x301ecc;
      sub_003004bf();
    }
    puVar8 = puVar8 + 6;
    iVar7 = iVar7 + 1;
    if (BYTE_ARRAY_00100000 + 0x103f < puVar8) {
      return;
    }
  } while( true );
}


