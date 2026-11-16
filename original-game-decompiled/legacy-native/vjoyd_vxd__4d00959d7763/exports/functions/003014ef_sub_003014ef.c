
/* ==== sub_003014ef @ 003014ef ==== 
 * signature: undefined sub_003014ef(void)
 * body: 003014ef-00301652
 */

int sub_003014ef(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = -0x7fffbffb;
  puVar9 = &stack0xffffffd4;
  iVar10 = param_1 * 0x18;
  puVar4 = DAT_00400128;
  if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) != 0) {
    local_20 = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar10 + 0xec8);
    local_1c = 1;
    local_18 = *puVar2;
    local_10 = puVar2[1];
    local_c = puVar2[2];
  }
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return local_8;
    }
    if (((puVar4[7] == 0) && (puVar4[4] == 1)) && (piVar8 = (int *)puVar4[2], piVar8 != (int *)0x0))
    {
      do {
        *(undefined4 *)(puVar9 + -4) =
             *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar10 + 0xec4) + 0xc);
        *(int **)(puVar9 + -8) = piVar8 + 1;
        *(undefined4 *)(puVar9 + -0xc) = 0x301576;
        iVar6 = sub_00302a9b();
        if (iVar6 != 0) break;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      if (piVar8 != (int *)0x0) {
        pbVar1 = BYTE_ARRAY_00100000 + iVar10 + 0xecc;
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -8) = 0;
        puVar2 = *(undefined4 **)pbVar1;
        *(undefined4 *)(puVar9 + -0xc) = puVar4[1];
        *(undefined4 *)(puVar9 + -0x10) = puVar4[5];
        *(undefined4 *)(puVar9 + -0x14) = 1;
        pcVar3 = (code *)*puVar2;
        *(undefined4 *)(puVar9 + -0x18) = 0x3015a1;
        iVar6 = (*pcVar3)();
        if ((iVar6 == 0) || (iVar6 == 1)) {
          if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) {
            *(undefined4 *)(puVar9 + -4) = 1;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -8) = param_1;
            pcVar3 = *(code **)(iVar6 + 0xc);
            *(undefined4 *)(puVar9 + -0xc) = 0x3015d4;
            uVar7 = (*pcVar3)();
            local_8 = ~uVar7 << 0x1f;
          }
          else {
            local_14 = puVar4[1];
            *(undefined4 **)(puVar9 + -4) = &local_20;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -8) = param_1;
            pcVar3 = *(code **)(iVar6 + 8);
            *(undefined4 *)(puVar9 + -0xc) = 0x3015c8;
            local_8 = (*pcVar3)();
          }
          if (-1 < local_8) {
            puVar4[8] = 1;
            puVar4[7] = *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar10 + 0xec4) + 0xc);
            *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xec8) + 0x24) = puVar4[1];
            BYTE_ARRAY_00100000[iVar10 + 0xec3] = BYTE_ARRAY_00100000[iVar10 + 0xec3] | 0xa0;
            return local_8;
          }
          puVar5 = puVar9 + -8;
          if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) {
            *(undefined4 *)(puVar9 + -0xc) = 0;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -0x10) = param_1;
            pcVar3 = *(code **)(iVar6 + 0xc);
            *(undefined4 *)(puVar9 + -0x14) = 0x3015f5;
            (*pcVar3)();
            puVar5 = puVar9 + -0x10;
          }
          puVar9 = puVar5;
          *(undefined4 *)(puVar9 + -4) = 0;
          puVar2 = *(undefined4 **)pbVar1;
          *(undefined4 *)(puVar9 + -8) = 0;
          *(undefined4 *)(puVar9 + -0xc) = puVar4[1];
          *(undefined4 *)(puVar9 + -0x10) = 1;
          *(undefined4 *)(puVar9 + -0x14) = 2;
          pcVar3 = (code *)*puVar2;
          *(undefined4 *)(puVar9 + -0x18) = 0x301604;
          (*pcVar3)();
          puVar4[8] = 0;
          puVar4[7] = 0;
        }
      }
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


