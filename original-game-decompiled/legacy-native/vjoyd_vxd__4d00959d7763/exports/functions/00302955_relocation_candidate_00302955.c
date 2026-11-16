
/* ==== relocation_candidate_00302955 @ 00302955 ==== 
 * signature: undefined relocation_candidate_00302955(void)
 * body: 00302955-00302a9a
 */

void relocation_candidate_00302955(void)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  int aiStack_34 [3];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_1c = 0x18;
  local_18 = 2;
  puVar6 = &stack0xffffffd8;
  iVar7 = 0xf;
  puVar8 = (uint *)(BYTE_ARRAY_00100000 + 0x1028);
  do {
    if ((*puVar8 & 0x80000000) != 0) {
      if ((*puVar8 & 0x80) == 0) {
        *(undefined4 *)(puVar6 + -4) = 0;
        uVar4 = puVar8[3];
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(uVar4 + 0xc);
        *(undefined4 *)(puVar6 + -0xc) = 0x3029b5;
        (*pcVar3)();
        puVar6 = puVar6 + -8;
      }
      else {
        puVar2 = (undefined4 *)puVar8[2];
        local_14 = *puVar2;
        local_10 = puVar2[9];
        local_8 = puVar2[2];
        local_c = puVar2[1];
        *(undefined4 **)(puVar6 + -4) = &local_1c;
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(puVar8[3] + 8);
        *(undefined4 *)(puVar6 + -0xc) = 0x3029aa;
        (*pcVar3)();
        puVar6 = puVar6 + -8;
      }
    }
    if ((*puVar8 & 0x40000000) != 0) {
      *(undefined4 *)(puVar6 + -4) = 1;
      *(uint **)(puVar6 + -8) = puVar8;
      *(undefined4 *)(puVar6 + -0xc) = 0x3029c3;
      sub_0030119f();
    }
    puVar8 = puVar8 + -6;
    iVar7 = iVar7 + -1;
  } while (BYTE_ARRAY_00100000 + 0xebf < puVar8);
  *(undefined4 *)(puVar6 + -4) = 0x3029d7;
  sub_00301212();
  while (puVar2 = DAT_00400128, puVar2 != (undefined4 *)0x0) {
    DAT_00400128 = (undefined4 *)*puVar2;
    iVar7 = puVar2[3];
    if (iVar7 != -1) {
      if (iVar7 != 0) {
        *(int *)(puVar6 + -4) = iVar7;
        *(undefined4 *)(puVar6 + -8) = 0x302a01;
        relocation_candidate_002000cc();
      }
      piVar1 = puVar2 + 2;
      iVar7 = *piVar1;
      while (iVar7 != 0) {
        piVar5 = (int *)*piVar1;
        *(undefined4 *)(puVar6 + -4) = 0;
        *(int **)(puVar6 + -8) = piVar5;
        *piVar1 = *piVar5;
        *(undefined4 *)(puVar6 + -0xc) = 0x302a1e;
        relocation_candidate_00200008();
        iVar7 = *piVar1;
      }
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 **)(puVar6 + -8) = puVar2;
      *(undefined4 *)(puVar6 + -0xc) = 0x302a2c;
      relocation_candidate_00200008();
    }
  }
  DAT_00400128 = puVar2;
  if (DAT_00400120 != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_00400120;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a4d;
    relocation_candidate_00200008();
    DAT_00400120 = 0;
  }
  if (DAT_0040011c != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_0040011c;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a6c;
    relocation_candidate_00200008();
    DAT_0040011c = 0;
  }
  if (DAT_00400118 != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_00400118;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a8b;
    relocation_candidate_00200008();
    DAT_00400118 = 0;
  }
  return;
}


