
/* ==== FUN_00451aa0 @ 00451aa0 ==== 
 * signature: undefined __thiscall FUN_00451aa0(void * this, void * param_1, int * param_2, char * param_3, void * param_4)
 * body: 00451aa0-00451d2f
 */

void __thiscall FUN_00451aa0(void *this,void *param_1,int *param_2,char *param_3,void *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  short sVar10;
  undefined4 unaff_EBP;
  void *this_00;
  void *this_01;
  int local_48;
  uint local_40;
  char *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  void *local_2c;
  void *local_28;
  uint local_24;
  undefined4 *local_20;
  char *local_1c;
  short local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcVar9 = param_3;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebf43;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_2c = this;
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_HC2D_00807424,0xc2,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Animation__s_is_version_1_format_00807478);
  iVar6 = -1;
  pcVar5 = pcVar9;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar10 = ~(ushort)iVar6 - 1;
  local_1c = (char *)0x0;
  local_18 = 0;
  FUN_0045f020(&local_1c,~(ushort)iVar6);
  this_00 = param_4;
  uVar7 = 0xffffffff;
  do {
    pcVar5 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar5 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar5;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar5 + -uVar7;
  pcVar5 = local_1c;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar5 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar5 = pcVar5 + 1;
  }
  local_4 = 0;
  local_14 = 0;
  local_10 = (uint)local_10._2_2_ << 0x10;
  local_18 = sVar10;
  FUN_00460010(param_4,&local_40);
  local_48 = 0;
  if (0 < (int)local_40) {
    this_01 = (void *)((int)this + 0x108);
    local_28 = this_01;
    do {
      FUN_00460010(this_00,(uint *)&local_3c);
      FUN_00460010(this_00,(uint *)&param_3);
      FUN_00460010(this_00,&local_24);
      puVar2 = *(undefined4 **)((int)this_01 + 4);
      if (puVar2 == *(undefined4 **)((int)this_01 + 8)) {
        FUN_004637a0(this_01,puVar2,&local_14);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_14;
          puVar2[1] = local_10;
        }
        *(int *)((int)this_01 + 4) = *(int *)((int)this_01 + 4) + 8;
      }
      if ((int)local_3c <= (int)param_3) {
        local_30 = (int)sVar10;
        local_34 = sVar10 + 1;
        pcVar9 = local_3c;
        do {
          local_20 = operator_new(0x58);
          local_4._0_1_ = 1;
          if (local_20 == (undefined4 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_004511c0(local_20);
          }
          local_4 = (uint)local_4._1_3_ << 8;
          if (pcVar9 == param_3) {
            piVar4[0xd] = 2;
          }
          FUN_0045f170(&local_1c,0x5f);
          FUN_0045f0f0(&local_1c);
          if (param_1 == (void *)0x0) {
            pcVar5 = local_1c;
            if (local_1c == (char *)0x0) {
              pcVar5 = &DAT_008098d4;
            }
            FUN_00453d00(param_2,0x43616e76,pcVar5,&local_38);
            iVar6 = (**(code **)(*param_2 + 0xc))(0x43616e76,local_38);
          }
          else {
            pcVar5 = local_1c;
            if (local_1c == (char *)0x0) {
              pcVar5 = &DAT_008098d4;
            }
            iVar6 = FUN_0044daf0(param_1,pcVar5,1);
          }
          FUN_0045f020(&local_1c,(short)local_34);
          iVar3 = *piVar4;
          local_1c[local_30] = '\0';
          local_18 = sVar10;
          (**(code **)(iVar3 + 0x14))(iVar6);
          (**(code **)(iVar3 + 0x10))(0x41700000);
          if (local_34 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = local_34 + 0xc4;
          }
          (**(code **)(iVar3 + 4))(iVar6,unaff_EBP);
          pcVar9 = pcVar9 + 1;
          this_00 = param_4;
          this_01 = local_28;
        } while ((int)pcVar9 <= (int)param_3);
      }
      local_48 = local_48 + 1;
    } while (local_48 < (int)local_40);
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_1c);
  ExceptionList = pvStack_c;
  return;
}


