
/* ==== FUN_10004a90 @ 10004a90 ==== 
 * signature: undefined __fastcall FUN_10004a90(void * param_1, undefined4 param_2, undefined4 * param_3, int param_4, char * param_5, uint param_6)
 * body: 10004a90-10004e50
 */

void __fastcall
FUN_10004a90(void *param_1,undefined4 param_2,undefined4 *param_3,int param_4,char *param_5,
            uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  bool bVar12;
  HANDLE pvVar13;
  undefined4 local_94 [31];
  char local_18 [16];
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_4 == 0x96) {
    if (*(int *)((int)param_1 + 8) == 0) {
      iVar5 = param_3[3];
      if (iVar5 == 2) {
        FUN_100015b0((int)param_1);
        if (*(int *)((int)param_1 + 0x2c) == 0) {
          FUN_100015c0((int)param_1);
        }
        else {
          *(undefined2 *)((int)param_1 + 0x718c) = *(undefined2 *)(param_3 + 0x24);
          uVar7 = param_6 >> 2;
          *(int *)((int)param_1 + 0x71b4) = *(int *)((int)param_1 + 0x71b4) + 1;
          *(uint *)((int)param_1 + 0x71c8) = param_6;
          pcVar4 = param_5;
          pcVar9 = (char *)((int)param_1 + 0x71b8);
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = param_6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          param_3[9] = *(undefined4 *)((int)param_1 + 0x71b4);
          puVar6 = param_3 + 4;
          puVar10 = local_94;
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          uVar7 = *(uint *)((int)param_1 + 0x71c8);
          pcVar4 = param_5;
          pcVar9 = local_18;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          local_4 = *(undefined2 *)(param_3 + 0x24);
          local_8 = param_3[0x23];
          FUN_100049e0(param_1,local_94);
          puVar6 = (undefined4 *)((int)param_1 + 0x71ec);
          for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *param_3;
            param_3 = param_3 + 1;
            puVar6 = puVar6 + 1;
          }
          *(undefined2 *)puVar6 = *(undefined2 *)param_3;
          SetEvent(*(HANDLE *)((int)param_1 + 0x14));
          FUN_100015c0((int)param_1);
          pvVar13 = *(HANDLE *)((int)param_1 + 0x18);
          WaitForSingleObject(pvVar13,5000);
          ResetEvent(pvVar13);
        }
      }
      else {
        if (iVar5 == 0x30) {
          pvVar13 = *(HANDLE *)((int)param_1 + 0x10);
        }
        else {
          if (iVar5 != 0x484b) {
            return;
          }
          *(undefined2 *)((int)param_1 + 0x718c) = *(undefined2 *)(param_3 + 0x24);
          *(undefined4 *)((int)param_1 + 4) = 1;
          *(uint *)((int)param_1 + 0x71c8) = param_6;
          pcVar4 = param_5;
          pcVar9 = (char *)((int)param_1 + 0x71b8);
          for (uVar7 = param_6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = param_6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          puVar6 = param_3 + 4;
          puVar10 = (undefined4 *)((int)param_1 + 0x7044);
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_10001620(param_1,(short *)((int)param_1 + 0x71cc),0,
                       (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                                       *(undefined2 *)((int)param_1 + 0x718c)),0);
          pvVar13 = *(HANDLE *)((int)param_1 + 0x10);
        }
        SetEvent(pvVar13);
      }
    }
    else if (param_3[3] == 0) {
      puVar6 = param_3 + 4;
      *(undefined2 *)(param_3 + 0x24) = *(undefined2 *)((int)param_1 + 0x718c);
      iVar5 = FUN_10004870(param_1,0,(int)puVar6);
      if (iVar5 == 0) {
        param_3[3] = 0x30;
        puVar10 = (undefined4 *)((int)param_1 + 0x7044);
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar3 = FUN_10001120((int)param_1);
        *(undefined2 *)(param_3 + 2) = uVar3;
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
      }
      else {
        param_3[3] = 0x484b;
        puVar10 = (undefined4 *)((int)param_1 + 0x7044);
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
        if (*(int *)((int)param_1 + 0x7060) != 0) {
          FUN_10004640(param_1,param_5,param_6);
        }
        uVar8 = 0;
        uVar7 = *(uint *)((int)param_1 + 0x71e4);
        bVar12 = uVar7 == 0;
        if (!bVar12) {
          pcVar4 = *(char **)((int)param_1 + 0x71e0);
          do {
            iVar5 = 0x10;
            pcVar9 = pcVar4;
            pcVar11 = param_5;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar12 = *pcVar9 == *pcVar11;
              pcVar9 = pcVar9 + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar12);
            if (bVar12) {
              return;
            }
            pcVar4 = pcVar4 + 0x10;
            uVar8 = uVar8 + 1;
            bVar12 = uVar8 == uVar7;
          } while (uVar8 < uVar7);
        }
        puVar6 = (undefined4 *)(uVar7 * 0x10 + *(int *)((int)param_1 + 0x71e0));
        uVar1 = *(undefined4 *)(param_5 + 4);
        *puVar6 = *(undefined4 *)param_5;
        uVar2 = *(undefined4 *)(param_5 + 8);
        puVar6[1] = uVar1;
        uVar1 = *(undefined4 *)(param_5 + 0xc);
        puVar6[2] = uVar2;
        puVar6[3] = uVar1;
        *(uint *)((int)param_1 + 0x71e4) = uVar7 + 1;
      }
    }
    else if (((param_3[3] == 0x6172) && (*(short *)((int)param_3 + 0x92) == 1)) &&
            (*(short *)(param_3 + 0x25) == 1)) {
      iVar5 = FUN_10004870(param_1,0x6172,(int)(param_3 + 4));
      if (iVar5 != 0) {
        param_3[3] = 2;
        puVar6 = (undefined4 *)((int)param_1 + 0x7044);
        puVar10 = param_3 + 4;
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        uVar3 = *(undefined2 *)((int)param_1 + 0x718c);
        param_3[0x1a] = 0;
        param_3[0x1b] = 0;
        param_3[0x1c] = 0;
        param_3[0x1d] = 0;
        param_3[0x1e] = 0;
        iVar5 = *(int *)((int)param_1 + 0x71e8);
        *(undefined2 *)(param_3 + 0x24) = uVar3;
        iVar5 = iVar5 + 1;
        *(int *)((int)param_1 + 0x71e8) = iVar5;
        param_3[0x23] = iVar5;
        uVar3 = FUN_10001120((int)param_1);
        *(undefined2 *)(param_3 + 2) = uVar3;
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
      }
    }
  }
  return;
}


