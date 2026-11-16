
/* ==== FUN_baad4690 @ baad4690 ==== 
 * signature: undefined4 __cdecl FUN_baad4690(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, char param_7)
 * body: baad4690-baad4841
 */

undefined4 __cdecl
FUN_baad4690(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,char param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int local_14;
  int local_c;
  int local_4;
  
  uVar5 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  uVar6 = (int)param_3 >> 0x1f;
  pbVar8 = (byte *)(param_2 + uVar5 * param_4 + ((int)(param_3 + (uVar6 & 7)) >> 3));
  iVar2 = ((param_3 ^ uVar6) - uVar6 & 7 ^ uVar6) - uVar6;
  bVar1 = (param_7 == '\0') - 1;
  if (iVar2 == 0) {
    local_14 = 0;
    local_c = param_5 + ((int)param_5 >> 0x1f & 7U);
    uVar6 = param_5;
  }
  else {
    local_14 = 8 - iVar2;
    uVar6 = param_5 - local_14;
    local_c = uVar6 + ((int)uVar6 >> 0x1f & 7U);
  }
  local_c = local_c >> 3;
  uVar7 = (int)uVar6 >> 0x1f;
  iVar3 = ((uVar6 ^ uVar7) - uVar7 & 7 ^ uVar7) - uVar7;
  if (0 < param_6) {
    local_4 = param_6;
    do {
      pbVar9 = pbVar8;
      if (local_14 != 0) {
        if ((int)param_5 < local_14) {
          if (bVar1 == 0) {
            bVar4 = *pbVar8 & ((&DAT_baad89a0)[iVar2 + param_5] | (&DAT_baad8998)[iVar2]);
          }
          else {
            bVar4 = *pbVar8 | (&DAT_baad8998)[iVar2 + param_5] & (&DAT_baad89a0)[iVar2];
          }
          *pbVar8 = bVar4;
        }
        else if (bVar1 == 0) {
          *pbVar8 = *pbVar8 & (&DAT_baad8998)[iVar2];
        }
        else {
          *pbVar8 = *pbVar8 | (&DAT_baad89a0)[iVar2];
        }
        pbVar9 = pbVar8 + 1;
      }
      pbVar10 = pbVar9;
      if (pbVar9 + local_c != pbVar9) {
        uVar7 = (int)(pbVar9 + local_c) - (int)pbVar9;
        pbVar10 = pbVar9 + uVar7;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(uint *)pbVar9 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
          pbVar9 = pbVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pbVar9 = bVar1;
          pbVar9 = pbVar9 + 1;
        }
      }
      if (iVar3 != 0) {
        if (bVar1 == 0) {
          bVar4 = *pbVar10 & (&DAT_baad89a0)[iVar3];
        }
        else {
          bVar4 = *pbVar10 | (&DAT_baad8998)[iVar3];
        }
        *pbVar10 = bVar4;
      }
      pbVar8 = pbVar8 + uVar5;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return 0;
}


