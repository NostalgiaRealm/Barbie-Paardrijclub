
/* ==== relocation_candidate_00300ce0 @ 00300ce0 ==== 
 * signature: undefined relocation_candidate_00300ce0(void)
 * body: 00300ce0-00300fea
 */

void relocation_candidate_00300ce0(int param_1,int param_2,int *param_3,uint *param_4)

{
  byte bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int **ppiVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int *piStack_48;
  int *piStack_44;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_3 = param_2;
  *param_4 = 0x7fffffff;
  if (in_ECX[3] != 1) {
    piStack_44 = &local_8;
    piStack_48 = &local_10;
    ppiVar9 = &piStack_48;
    iVar4 = (**(code **)(*(int *)in_ECX[1] + 0x24))();
    if (iVar4 == 0) {
      iVar4 = local_8;
      if (in_ECX[3] == 2) {
        in_ECX[0xb] = local_10;
        in_ECX[9] = local_8;
        in_ECX[3] = 3;
        iVar5 = 0;
      }
      else {
        iVar5 = local_8;
        if (in_ECX[3] == 3) {
          iVar4 = in_ECX[10];
          iVar5 = in_ECX[9];
          if (((iVar5 < iVar4) && ((iVar4 < local_8 || (local_8 < iVar5)))) ||
             ((iVar4 < iVar5 && ((iVar4 < local_8 && (local_8 < iVar5)))))) {
            iVar5 = 0;
            iVar4 = local_8;
          }
          else if (param_1 == 0) {
            iVar5 = 0;
          }
          else {
            uVar6 = iVar4 - local_8;
            if ((int)uVar6 < 0) {
              uVar6 = uVar6 + *(int *)(in_ECX[1] + 4);
            }
            uVar7 = (int)uVar6 >> 0x1f;
            iVar5 = uVar6 - (((uVar6 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7);
            iVar4 = iVar4 - iVar5;
            if (iVar4 < 0) {
              iVar4 = iVar4 + *(int *)(in_ECX[1] + 4);
            }
          }
        }
      }
      if (iVar4 < local_8) {
        param_2 = param_2 - *(int *)(in_ECX[1] + 4);
      }
      uVar6 = (param_2 - iVar4) + local_8;
      if (local_10 < iVar4) {
        iVar8 = *(int *)(in_ECX[1] + 4) - iVar4;
      }
      else {
        iVar8 = -iVar4;
      }
      local_14 = iVar8 + local_10;
      if ((int)uVar6 <= iVar8 + local_10) {
        local_14 = uVar6;
      }
      uVar7 = (int)local_14 >> 0x1f;
      uVar6 = *(uint *)(in_ECX[1] + 0x14) >> 7;
      local_20 = uVar6;
      for (local_14 = local_14 - (((local_14 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7);
          0 < (int)local_14; local_14 = local_14 - local_c) {
        local_c = local_20;
        if ((int)local_14 <= (int)local_20) {
          local_c = local_14;
        }
        local_20 = local_20 + uVar6;
        *(uint *)((int)ppiVar9 + -4) = local_c << (*(byte *)(in_ECX[1] + 0x18) & 0x1f);
        *(undefined4 *)((int)ppiVar9 + -8) = 0x300e32;
        sub_00305339();
        *(int *)((int)ppiVar9 + -8) = in_ECX[0xd];
        *(undefined4 *)((int)ppiVar9 + -0xc) = 0x300e3c;
        local_1c = sub_0030120a();
        puVar10 = (undefined1 *)((int)ppiVar9 + -8);
        while (puVar11 = puVar10, local_1c != 0) {
          *(int *)(puVar11 + -4) = local_1c;
          *(undefined4 *)(puVar11 + -8) = 0x300e55;
          local_18 = local_1c;
          local_1c = sub_0030120a();
          *(uint *)(puVar11 + -8) = local_c;
          *(undefined4 *)(puVar11 + -0xc) = 0x300e63;
          sub_00301470();
          iVar8 = *(int *)(local_18 + 0x20);
          if (iVar8 == 1) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300e96;
            sub_00300c6d();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 2) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300eaa;
            sub_00300aef();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 3) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300ebe;
            sub_003008b8();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 4) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300ed2;
            sub_003007f9();
            puVar10 = puVar11 + -0x1c;
          }
          else {
            puVar10 = puVar11 + -8;
            if (iVar8 == 5) {
              *(uint *)(puVar11 + -0xc) = local_c;
              *(int *)(puVar11 + -0x10) = iVar5;
              *(int *)(puVar11 + -0x14) = iVar4;
              *(int *)(puVar11 + -0x18) = local_10;
              *(int *)(puVar11 + -0x1c) = local_18;
              *(undefined4 *)(puVar11 + -0x20) = 0x300ee6;
              sub_00300719();
              puVar10 = puVar11 + -0x1c;
            }
          }
        }
        piVar2 = (int *)in_ECX[1];
        bVar1 = *(byte *)(piVar2 + 6);
        iVar8 = iVar4 << (bVar1 & 0x1f);
        *(uint *)(puVar11 + -4) = local_c << (bVar1 & 0x1f);
        *(int *)(puVar11 + -8) = iVar8;
        *(undefined4 **)(puVar11 + -0xc) = &local_30;
        *(undefined4 **)(puVar11 + -0x10) = &local_2c;
        *(undefined4 **)(puVar11 + -0x14) = &local_28;
        ppiVar9 = (int **)(puVar11 + -0x18);
        *(undefined4 **)(puVar11 + -0x18) = &local_24;
        pcVar3 = *(code **)(*piVar2 + 0x2c);
        *(undefined4 *)(puVar11 + -0x1c) = 0x300f18;
        iVar5 = (*pcVar3)();
        if (iVar5 == 0) {
          *(int *)(puVar11 + -0x1c) = iVar8;
          *(undefined4 *)(puVar11 + -0x20) = 0x300f24;
          sub_00305389();
          *(undefined4 *)(puVar11 + -0x20) = local_30;
          *(undefined4 *)(puVar11 + -0x24) = local_2c;
          *(undefined4 *)(puVar11 + -0x28) = local_28;
          piVar2 = (int *)in_ECX[1];
          ppiVar9 = (int **)(puVar11 + -0x2c);
          *(undefined4 *)(puVar11 + -0x2c) = local_24;
          pcVar3 = *(code **)(*piVar2 + 0x30);
          *(undefined4 *)(puVar11 + -0x30) = 0x300f38;
          (*pcVar3)();
        }
        iVar4 = iVar4 + local_c;
        if (*(int *)(in_ECX[1] + 4) <= iVar4) {
          iVar4 = iVar4 - *(int *)(in_ECX[1] + 4);
        }
        iVar5 = 0;
      }
      in_ECX[10] = iVar4;
      if (local_8 < iVar4) {
        *param_3 = iVar4 - local_8;
      }
      else {
        *param_3 = (*(int *)(in_ECX[1] + 4) - local_8) + iVar4;
      }
      in_ECX[0xb] = local_10;
      in_ECX[9] = local_8;
      puVar10 = (undefined1 *)((int)ppiVar9 + -4);
      *(int *)((int)ppiVar9 + -4) = in_ECX[0xd];
      *(undefined4 *)((int)ppiVar9 + -8) = 0x300f90;
      iVar4 = sub_0030120a();
      while (iVar4 != 0) {
        *(undefined4 *)(puVar10 + -4) = 0x300f9d;
        iVar5 = sub_003015b1();
        puVar11 = puVar10;
        if (iVar5 != 0) {
          *(undefined4 *)(puVar10 + -4) = 0;
          *(uint **)(puVar10 + -8) = &local_14;
          iVar5 = *in_ECX;
          *(int *)(puVar10 + -0xc) = iVar4;
          pcVar3 = *(code **)(iVar5 + 0x24);
          *(undefined4 *)(puVar10 + -0x10) = 0x300faf;
          (*pcVar3)();
          *(uint **)(puVar10 + -0x10) = &local_c;
          puVar11 = puVar10 + -0x14;
          *(uint *)(puVar10 + -0x14) = local_14;
          *(undefined4 *)(puVar10 + -0x18) = 0x300fbd;
          sub_003015bb();
          uVar6 = *param_4;
          if ((int)local_c <= (int)*param_4) {
            uVar6 = local_c;
          }
          *param_4 = uVar6;
        }
        puVar10 = puVar11 + -4;
        *(int *)(puVar11 + -4) = iVar4;
        *(undefined4 *)(puVar11 + -8) = 0x300fd8;
        iVar4 = sub_0030120a();
      }
      *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) & 0xfe;
    }
  }
  return;
}


