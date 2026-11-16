
/* ==== FUN_0044fa00 @ 0044fa00 ==== 
 * signature: undefined4 __stdcall FUN_0044fa00(undefined4 * param_1, int * param_2, int param_3)
 * body: 0044fa00-0044fbfb
 */

undefined4 FUN_0044fa00(undefined4 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  
  if (param_3 == 0x5622) {
    piVar3 = (int *)*param_1;
    if (*piVar3 == 0x46464952) {
      if (piVar3[2] == 0x45564157) {
        if (piVar3[3] == 0x20746d66) {
          iVar4 = piVar3[4];
          if (piVar3[6] == 0x5622) {
            return 1;
          }
          if (*(int *)((int)piVar3 + iVar4 + 0x14) == 0x61746164) {
            iVar5 = *(int *)((int)piVar3 + iVar4 + 0x18);
            piVar6 = operator_new(iVar5 + *param_2);
            if (piVar6 != (int *)0x0) {
              pbVar9 = (byte *)((int)piVar3 + iVar4 + 0x1c);
              piVar10 = piVar3;
              piVar11 = piVar6;
              for (uVar8 = (uint)((int)pbVar9 - (int)piVar3) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *piVar11 = *piVar10;
                piVar10 = piVar10 + 1;
                piVar11 = piVar11 + 1;
              }
              for (uVar8 = (int)pbVar9 - (int)piVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(char *)piVar11 = (char)*piVar10;
                piVar10 = (int *)((int)piVar10 + 1);
                piVar11 = (int *)((int)piVar11 + 1);
              }
              piVar6[1] = piVar6[1] + iVar5;
              piVar6[6] = 0x5622;
              piVar6[7] = 0x5622;
              piVar6[10] = piVar6[10] + iVar5;
              *(byte *)(piVar6 + 0xb) = *pbVar9;
              pbVar7 = (byte *)((int)piVar6 + 0x2d);
              param_3 = 0x5622;
              iVar4 = iVar5;
              while (iVar4 = iVar4 + -1, iVar4 != 0) {
                bVar1 = *pbVar9;
                bVar2 = pbVar9[1];
                pbVar9 = pbVar9 + 1;
                param_3 = (int)bVar2;
                *pbVar7 = bVar1;
                pbVar7[1] = (byte)((int)((uint)bVar1 + (uint)bVar2) >> 1);
                pbVar7 = pbVar7 + 2;
              }
              *pbVar7 = (byte)param_3;
              *param_2 = iVar5;
              FUN_007dd9e0(piVar3);
              *param_1 = piVar6;
              return 1;
            }
            uVar12 = 0xe28;
          }
          else {
            uVar12 = 0xe20;
          }
        }
        else {
          uVar12 = 0xe06;
        }
      }
      else {
        uVar12 = 0xe02;
      }
    }
    else {
      uVar12 = 0xdfd;
    }
  }
  else {
    uVar12 = 0xdf6;
  }
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,uVar12,&DAT_008098d4,s_log_txt_00801900
               ,&DAT_00801908);
  return 0;
}


