
/* ==== FUN_004588f0 @ 004588f0 ==== 
 * signature: undefined __fastcall FUN_004588f0(int * param_1)
 * body: 004588f0-00458d57
 */

void __fastcall FUN_004588f0(int *param_1)

{
  int *this;
  char cVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  void *this_00;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  undefined1 *this_01;
  void *pvVar15;
  int aiStack_24c [2];
  undefined4 uStack_244;
  char *pcStack_240;
  short sStack_23c;
  undefined2 uStack_238;
  undefined4 uStack_234;
  int local_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined2 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *apiStack_214 [2];
  int aiStack_20c [2];
  undefined1 auStack_204 [504];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec313;
  pvStack_c = ExceptionList;
  this = param_1 + 2;
  ExceptionList = &pvStack_c;
  param_1[4] = 0;
  piVar12 = *(int **)*this;
  if (piVar12 != (int *)*this) {
    do {
      piVar6 = (int *)*piVar12;
      iVar4 = (**(code **)(*(int *)(param_1[1] + 0x10) + 0x30))(piVar12[2]);
      if (iVar4 == 0) {
        *(int *)piVar12[1] = *piVar12;
        *(int *)(*piVar12 + 4) = piVar12[1];
        FUN_00458ed0(piVar12 + 2,0);
        *piVar12 = (int)DAT_0080a420;
        DAT_0080a420 = piVar12;
        param_1[3] = param_1[3] + -1;
      }
      else {
        piVar10 = *(int **)piVar12[3];
        if (piVar10 != (int *)piVar12[3]) {
          do {
            piVar2 = (int *)*piVar10;
            iVar5 = (**(code **)(*(int *)(param_1[1] + 0x10) + 0x34))(iVar4,piVar10[2]);
            if (iVar5 == 0) {
              *(int *)piVar10[1] = *piVar10;
              *(int *)(*piVar10 + 4) = piVar10[1];
              FUN_00458eb0(piVar10 + 2,0);
              *piVar10 = (int)DAT_0080a438;
              DAT_0080a438 = piVar10;
              piVar12[4] = piVar12[4] + -1;
            }
            piVar10 = piVar2;
          } while (piVar2 != (int *)piVar12[3]);
        }
      }
      piVar12 = piVar6;
    } while (piVar6 != (int *)*this);
  }
  piVar12 = (int *)**(int **)(param_1[1] + 0x24);
  if (piVar12 != *(int **)(param_1[1] + 0x24)) {
    local_230 = *param_1;
    pcVar3 = *(code **)(local_230 + 0x18);
    do {
      iVar4 = (*pcVar3)(piVar12[2],this);
      if (iVar4 == 0) {
        FUN_00459020(aiStack_228);
        iStack_22c = piVar12[2];
        uStack_4 = 0;
        uStack_220 = 0;
        FUN_00459250(this,&uStack_21c,*this,&iStack_22c);
        uStack_4 = 0xffffffff;
        iVar4 = *(int *)(*this + 4) + 8;
        FUN_00459140(aiStack_228);
      }
      if (piVar12[3] == 0) {
        piVar6 = operator_new(8);
        uStack_4 = 1;
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = FUN_00458d60(piVar6);
        }
        uStack_4 = 0xffffffff;
        piVar12[3] = (int)piVar6;
      }
      puVar7 = (undefined4 *)**(undefined4 **)piVar12[3];
      while( true ) {
        iVar5 = 0;
        if (piVar12[3] == 0) {
          apiStack_214[1] = operator_new(8);
          uStack_4 = 2;
          if (apiStack_214[1] == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = FUN_00458d60(apiStack_214[1]);
          }
          uStack_4 = 0xffffffff;
          piVar12[3] = (int)piVar6;
        }
        if (puVar7 == *(undefined4 **)piVar12[3]) break;
        iVar5 = (**(code **)(local_230 + 0x14))(puVar7[4],iVar4);
        if (iVar5 == 0) {
          pcStack_240 = (char *)0x0;
          sStack_23c = 0;
          uStack_238 = 0;
          uStack_234 = 0;
          uStack_244 = puVar7[4];
          iVar5 = -1;
          uStack_4 = 3;
          pcVar11 = s_Untitled_00807600;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          FUN_0045f020(&pcStack_240,~(ushort)iVar5);
          uVar8 = 0xffffffff;
          pcVar11 = s_Untitled_00807600;
          do {
            pcVar13 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar13 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          pcVar11 = pcVar13 + -uVar8;
          pcVar13 = pcStack_240;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          uStack_238 = 0;
          iVar14 = *(int *)(iVar4 + 4);
          sStack_23c = ~(ushort)iVar5 - 1;
          piVar6 = FUN_00458f90();
          FUN_00458e10(piVar6 + 2,&uStack_244);
          *piVar6 = iVar14;
          piVar6[1] = *(int *)(iVar14 + 4);
          uStack_4 = 0xffffffff;
          **(undefined4 **)(iVar14 + 4) = piVar6;
          *(int **)(iVar14 + 4) = piVar6;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
          FUN_007dd9e0(pcStack_240);
        }
        param_1[4] = param_1[4] + 1;
        puVar7 = (undefined4 *)*puVar7;
      }
      this_00 = (void *)(iVar4 + 4);
      if (1 < *(uint *)(iVar4 + 8)) {
        FUN_00459020(aiStack_24c);
        uStack_4 = 4;
        FUN_007de842(aiStack_20c,8,0x40,FUN_00459020);
        iVar14 = *(int *)(iVar4 + 8);
        uStack_4 = CONCAT31(uStack_4._1_3_,5);
        while (iVar14 != 0) {
          puVar7 = (undefined4 *)FUN_004590d0(this_00,&uStack_218);
          piVar6 = (int *)*puVar7;
          pvVar15 = this_00;
          puVar7 = (undefined4 *)FUN_004590d0(aiStack_24c,apiStack_214);
          FUN_004591f0(aiStack_24c,(int *)*puVar7,(int)pvVar15,piVar6);
          iVar14 = 0;
          if (0 < iVar5) {
            piVar6 = aiStack_20c;
            do {
              if (piVar6[1] == 0) break;
              FUN_00458ef0(piVar6,aiStack_24c);
              iVar14 = iVar14 + 1;
              FUN_004590e0(aiStack_24c,piVar6);
              piVar6 = piVar6 + 2;
            } while (iVar14 < iVar5);
          }
          FUN_004590e0(aiStack_24c,aiStack_20c + iVar14 * 2);
          if (iVar14 == iVar5) {
            iVar5 = iVar5 + 1;
          }
          iVar14 = *(int *)(iVar4 + 8);
        }
        if (1 < iVar5) {
          this_01 = auStack_204;
          iVar4 = iVar5 + -1;
          do {
            FUN_00458ef0(this_01,(int *)(this_01 + -8));
            this_01 = this_01 + 8;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        FUN_004590e0(this_00,apiStack_214 + iVar5 * 2);
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        FUN_007de764(aiStack_20c,8,0x40,FUN_00459140);
        uStack_4 = 0xffffffff;
        FUN_00459140(aiStack_24c);
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)*(int *)(param_1[1] + 0x24));
  }
  ExceptionList = pvStack_c;
  return;
}


