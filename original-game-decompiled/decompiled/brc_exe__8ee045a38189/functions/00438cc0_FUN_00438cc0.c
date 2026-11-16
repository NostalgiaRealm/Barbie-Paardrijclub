
/* ==== FUN_00438cc0 @ 00438cc0 ==== 
 * signature: undefined __fastcall FUN_00438cc0(int param_1)
 * body: 00438cc0-0043942e
 */

void __fastcall FUN_00438cc0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int local_234;
  int *local_22c;
  undefined **local_228;
  int local_224;
  int local_220;
  char local_21c [124];
  CHAR aCStack_1a0 [8];
  char local_198 [124];
  char acStack_11c [132];
  char acStack_98 [140];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb45c;
  local_c = ExceptionList;
  if (DAT_00804780 == 0) {
    iVar1 = *(int *)(param_1 + 0x400);
    if ((iVar1 != 1) && (iVar1 != 2)) {
      local_234 = 0;
      ExceptionList = &local_c;
      do {
        pvVar6 = operator_new(0x130);
        local_4 = 1;
        if (pvVar6 == (void *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = FUN_0041ab90(pvVar6,DAT_00804774,1);
        }
        local_4 = 0xffffffff;
        piVar2 = (int *)(param_1 + (iVar1 * 3 + 0xb6 + local_234) * 4);
        *piVar2 = (int)puVar7;
        uVar9 = 0xffffffff;
        *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(*(int *)(param_1 + 0x2d4) + 0xc);
        *(undefined2 *)(*piVar2 + 0x100) = 0;
        pcVar12 = (char *)(param_1 + 0x1cc);
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = local_198;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar9 = 0xffffffff;
        pcVar12 = (&PTR_DAT_00804f50)[iVar1];
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar12 = local_198;
        do {
          pcVar13 = pcVar12;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar4 != '\0');
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = pcVar13 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar9 = 0xffffffff;
        pcVar12 = s_back_00805838;
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar12 = local_198;
        do {
          pcVar13 = pcVar12;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar4 != '\0');
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = pcVar13 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        if (local_234 == 0) {
          pcVar12 = &DAT_00805834;
        }
        else {
          pcVar12 = &DAT_00805830;
          if (local_234 != 1) {
            pcVar12 = &DAT_008051f4;
          }
        }
        uVar9 = 0xffffffff;
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar12 = local_198;
        do {
          pcVar13 = pcVar12;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar4 != '\0');
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = pcVar13 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        if (DAT_0080a0ea != 0) {
          uVar9 = 0xffffffff;
          pcVar12 = &DAT_0080582c;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar12 = local_198;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
        }
        uVar9 = 0xffffffff;
        pcVar12 = &DAT_00805824;
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar12 = local_198;
        do {
          pcVar13 = pcVar12;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar4 != '\0');
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = pcVar13 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        if (DAT_0080a0ec != 0) {
          *(undefined2 *)(*piVar2 + 0x120) = 600;
          *(undefined2 *)(*piVar2 + 0x122) = 300;
          *(undefined2 *)(*piVar2 + 0x124) = 1;
        }
        sVar5 = (**(code **)(*(int *)(*piVar2 + 0x14) + 0xa4))(local_198,0);
        if (sVar5 == 0) {
          OutputDebugStringA(&DAT_008002d0);
          OutputDebugStringA(s_____ERROR_____00800768);
          OutputDebugStringA(aCStack_1a0);
          OutputDebugStringA(s_____ERROR_____00800768);
          OutputDebugStringA(&DAT_008002d0);
          OutputDebugStringA(&DAT_008002d0);
        }
        *(undefined2 *)(*piVar2 + 0x110) = 0;
        uVar9 = 0xffffffff;
        pcVar12 = (char *)(param_1 + 0x250);
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = acStack_98;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar9 = 0xffffffff;
        pcVar12 = (&PTR_s_pal_rev_crop_smk_00805060)
                  [(int)DAT_0080a0ec + *(int *)(*(int *)(param_1 + 0x1b8) + 0x280) * 2];
        do {
          pcVar14 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar14 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar14;
        } while (cVar4 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar12 = acStack_98;
        do {
          pcVar13 = pcVar12;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar4 != '\0');
        pcVar12 = pcVar14 + -uVar9;
        pcVar14 = pcVar13 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar14 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        }
        if (DAT_00804778 != 0) {
          if (unaff_EBP == 0) {
            iVar11 = (**(code **)(**(int **)(param_1 + 0x2d8 + iVar1 * 4) + 4))(acStack_98);
            piVar3 = (int *)(param_1 + 0x364 + (int)unaff_EBX * 0xc);
            *piVar3 = iVar11;
            *(undefined4 *)(iVar11 + 0x14) = 0xc4;
            piVar3 = (int *)*piVar3;
            piVar3[6] = local_234 - *(int *)(*piVar3 + 8);
          }
          else {
            uVar8 = (**(code **)(*(int *)*piVar2 + 0x10))
                              (*(undefined4 *)(param_1 + 0x364 + (int)unaff_EBX * 0xc));
            *(undefined4 *)(param_1 + 0x364 + (iVar1 + unaff_EBP) * 4) = uVar8;
          }
        }
        (**(code **)(*(int *)(*piVar2 + 0x14) + 4))(0,0,0x42c80000);
        local_234 = unaff_EBP + 1;
      } while (local_234 < 3);
    }
  }
  else {
    local_224 = param_1 + 0x364;
    local_220 = 0xb6;
    local_228 = &PTR_DAT_00804f50;
    ExceptionList = &local_c;
    do {
      if ((local_228 != &PTR_PTR_00804f54) && (local_228 != &PTR_PTR_00804f58)) {
        local_234 = 0;
        do {
          pvVar6 = operator_new(0x130);
          local_4 = 0;
          if (pvVar6 == (void *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = FUN_0041ab90(pvVar6,DAT_00804774,1);
          }
          local_4 = 0xffffffff;
          iVar1 = local_220 + local_234;
          *(undefined4 **)(param_1 + iVar1 * 4) = puVar7;
          *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(*(int *)(param_1 + 0x2d4) + 0xc);
          uVar9 = 0xffffffff;
          *(undefined2 *)(*(int *)(param_1 + iVar1 * 4) + 0x100) = 0;
          pcVar12 = (char *)(param_1 + 0x1cc);
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = local_21c;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          uVar9 = 0xffffffff;
          pcVar12 = *local_228;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar12 = local_21c;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          uVar9 = 0xffffffff;
          pcVar12 = s_back_00805838;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar12 = local_21c;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (local_234 == 0) {
            pcVar12 = &DAT_00805834;
          }
          else {
            pcVar12 = &DAT_00805830;
            if (local_234 != 1) {
              pcVar12 = &DAT_008051f4;
            }
          }
          uVar9 = 0xffffffff;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar12 = local_21c;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (DAT_0080a0ea != 0) {
            uVar9 = 0xffffffff;
            pcVar12 = &DAT_0080582c;
            do {
              pcVar14 = pcVar12;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar14 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar14;
            } while (cVar4 != '\0');
            uVar9 = ~uVar9;
            iVar11 = -1;
            pcVar12 = local_21c;
            do {
              pcVar13 = pcVar12;
              if (iVar11 == 0) break;
              iVar11 = iVar11 + -1;
              pcVar13 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar4 != '\0');
            pcVar12 = pcVar14 + -uVar9;
            pcVar14 = pcVar13 + -1;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar14 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar14 = pcVar14 + 1;
            }
          }
          uVar9 = 0xffffffff;
          pcVar12 = &DAT_00805824;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          local_22c = (int *)0x1e0;
          iVar11 = -1;
          pcVar12 = local_21c;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (DAT_0080a0ec != 0) {
            local_22c = (int *)0x186;
            *(undefined2 *)(*(int *)(param_1 + iVar1 * 4) + 0x120) = 600;
            *(undefined2 *)(*(int *)(param_1 + iVar1 * 4) + 0x122) = 300;
            *(undefined2 *)(*(int *)(param_1 + iVar1 * 4) + 0x124) = 1;
          }
          sVar5 = (**(code **)(*(int *)(*(int *)(param_1 + iVar1 * 4) + 0x14) + 0xa4))(local_21c,0);
          if (sVar5 == 0) {
            OutputDebugStringA(&DAT_008002d0);
            OutputDebugStringA(s_____ERROR_____00800768);
            OutputDebugStringA((LPCSTR)&local_224);
            OutputDebugStringA(s_____ERROR_____00800768);
            OutputDebugStringA(&DAT_008002d0);
            OutputDebugStringA(&DAT_008002d0);
          }
          *(undefined2 *)(*(int *)(param_1 + iVar1 * 4) + 0x110) = 0;
          uVar9 = 0xffffffff;
          pcVar12 = (char *)(param_1 + 0x250);
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = acStack_11c;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          uVar9 = 0xffffffff;
          pcVar12 = (&PTR_s_pal_rev_crop_smk_00805060)
                    [(int)DAT_0080a0ec + *(int *)(*(int *)(param_1 + 0x1b8) + 0x280) * 2];
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar12 = acStack_11c;
          do {
            pcVar13 = pcVar12;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar13 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar4 != '\0');
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = pcVar13 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          if (DAT_00804778 != 0) {
            if (unaff_EBP == 0) {
              iVar11 = (**(code **)(*(int *)*unaff_EBX + 4))(acStack_11c);
              *local_22c = iVar11;
              *(undefined4 *)(iVar11 + 0x14) = 0xc4;
              ((int *)*local_22c)[6] = local_234 - *(int *)(*(int *)*local_22c + 8);
            }
            else {
              uVar8 = (**(code **)(**(int **)(param_1 + iVar1 * 4) + 0x10))(*local_22c);
              *(undefined4 *)(param_1 + 0x8c + ((int)local_228 + unaff_EBP) * 4) = uVar8;
            }
          }
          (**(code **)(*(int *)(*(int *)(param_1 + iVar1 * 4) + 0x14) + 4))(0,0,0x42c80000);
          local_234 = unaff_EBP + 1;
        } while (local_234 < 3);
      }
      local_228 = local_228 + 1;
      local_224 = local_224 + 0xc;
      local_220 = local_220 + 3;
    } while ((int)local_228 < 0x804f65);
  }
  ExceptionList = local_c;
  return;
}


