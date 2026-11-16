
/* ==== FUN_50030510 @ 50030510 ==== 
 * signature: float10 __cdecl FUN_50030510(int * param_1, char param_2, int param_3, int param_4, int * param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 50030510-50030701
 */

float10 __cdecl
FUN_50030510(int *param_1,char param_2,int param_3,int param_4,int *param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar10;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 local_1c;
  
  bVar10 = false;
  iVar1 = FUN_50030710(param_1,param_2,DAT_5005172c);
  iVar2 = FUN_50030710(param_1,param_2,DAT_50051728);
  iVar3 = FUN_50030710(param_1,param_2,DAT_50051724);
  iVar4 = FUN_50030710(param_1,param_2,DAT_50051730);
  *param_5 = -1;
  local_1c = 0.0;
  for (; param_3 < param_4; param_3 = param_3 + 1) {
    iVar5 = FUN_50030850(param_1,param_2,param_3,DAT_5005172c);
    iVar6 = FUN_50030850(param_1,param_2,param_3,DAT_50051728);
    iVar7 = FUN_50030850(param_1,param_2,param_3,DAT_50051724);
    iVar8 = FUN_50030850(param_1,param_2,param_3,DAT_50051730);
    iVar8 = iVar4 + iVar8;
    if (iVar8 != 0) {
      fVar12 = (float10)(iVar7 + iVar3);
      fVar13 = (float10)(iVar6 + iVar2);
      iVar9 = param_7 - (iVar6 + iVar2);
      fVar14 = (float10)(iVar1 + iVar5);
      iVar6 = param_8 - (iVar7 + iVar3);
      uVar11 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar10 * 0x400 | (uint)(in_IF & 1) * 0x200 |
               (uint)(in_TF & 1) * 0x100 | (uint)(param_9 - iVar8 == 0) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000
      ;
      if (DAT_5004fce4 == 0) {
        fVar12 = (fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12) / (float10)iVar8;
      }
      else {
        fVar12 = FUN_5003fd87();
        iVar6 = extraout_ECX;
      }
      in_NT = (uVar11 & 0x4000) != 0;
      bVar10 = (uVar11 & 0x400) != 0;
      in_IF = (uVar11 & 0x200) != 0;
      in_TF = (uVar11 & 0x100) != 0;
      in_AF = (uVar11 & 0x10) != 0;
      in_ID = (uVar11 & 0x200000) != 0;
      in_AC = (uVar11 & 0x40000) != 0;
      if ((uVar11 & 0x40) == 0) {
        fVar13 = (float10)(param_6 - (iVar1 + iVar5));
        if (DAT_5004fce4 == 0) {
          fVar13 = (fVar13 * fVar13 +
                   (float10)iVar9 * (float10)iVar9 + (float10)iVar6 * (float10)iVar6) /
                   (float10)(param_9 - iVar8);
        }
        else {
          fVar13 = FUN_5003fd87();
        }
        if ((float10)local_1c < fVar13 + (float10)(float)fVar12) {
          *param_5 = param_3;
          local_1c = (float)(fVar13 + (float10)(float)fVar12);
        }
      }
    }
  }
  return (float10)local_1c;
}


