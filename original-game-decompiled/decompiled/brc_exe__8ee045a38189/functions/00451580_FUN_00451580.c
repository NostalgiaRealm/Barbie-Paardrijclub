
/* ==== FUN_00451580 @ 00451580 ==== 
 * signature: undefined __thiscall FUN_00451580(void * this, void * param_1, undefined1 * param_2, char * param_3, undefined4 param_4)
 * body: 00451580-00451a96
 */

void __thiscall
FUN_00451580(void *this,void *param_1,undefined1 *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  void *this_00;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  short sVar10;
  undefined4 uVar11;
  uint local_64;
  short local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  short local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  LPVOID local_34;
  int aiStack_30 [2];
  int aiStack_28 [7];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar8 = param_3;
  this_00 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebf20;
  local_c = ExceptionList;
  if ((param_2 == (undefined1 *)0x0) && (param_1 == (void *)0x0)) {
    sVar10 = 0x1908;
    pcVar8 = s_log_txt_00801900;
    ExceptionList = &local_c;
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_HC2D_00807424,0x79,&DAT_008098d4,s_log_txt_00801900
                 ,&DAT_00801908);
    uVar11 = 0;
    param_2 = &stack0xffffff78;
    FUN_004132a0(&stack0xffffff78,&DAT_008098d4);
    puVar2 = FUN_00449b80(local_3c,2,0,pcVar8,sVar10,uVar11);
    local_50 = *puVar2;
    local_4 = 0;
    local_4c = puVar2[1];
    local_48 = (char *)0x0;
    local_44 = 0;
    sVar10 = *(short *)(puVar2 + 3);
    FUN_0045f020(&local_48,sVar10 + 1);
    pcVar8 = (char *)puVar2[2];
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar3 = 0xffffffff;
    do {
      pcVar9 = pcVar8;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar9 + -uVar3;
    pcVar9 = local_48;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_40 = puVar2[4];
    local_44 = sVar10;
    __CxxThrowException_8(&local_50,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_34);
  }
  else {
    local_64 = 0x4843416e;
    ExceptionList = &local_c;
    if (param_2 == (undefined1 *)0x0) {
      ExceptionList = &local_c;
      param_2 = FUN_0044db40(param_1,0x48434132,param_3);
      if (param_2 == (undefined1 *)0x0) {
        param_2 = FUN_0044db40(this_00,0x4843416e,pcVar8);
      }
      else {
        local_64 = 0x48434132;
      }
    }
    if (param_2 == (undefined1 *)0x0) {
      sVar10 = 0x7400;
      pcVar9 = s_log_txt_00801900;
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_HC2D_00807424,0x8f,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Error__can_t_find_animation__s__00807400);
      uVar11 = 0;
      FUN_004132a0(&stack0xffffff78,&DAT_008098d4);
      puVar2 = FUN_00449b80(local_3c,2,0,pcVar9,sVar10,uVar11);
      local_50 = *puVar2;
      local_4 = 1;
      local_4c = puVar2[1];
      local_48 = (char *)0x0;
      local_44 = 0;
      sVar10 = *(short *)(puVar2 + 3);
      FUN_0045f020(&local_48,sVar10 + 1);
      pcVar9 = (char *)puVar2[2];
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_008098d4;
      }
      uVar3 = 0xffffffff;
      do {
        pcVar7 = pcVar9;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar9 = pcVar7 + -uVar3;
      pcVar7 = local_48;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
      }
      local_40 = puVar2[4];
      local_44 = sVar10;
      __CxxThrowException_8(&local_50,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_34);
    }
    iVar5 = -1;
    pcVar9 = pcVar8;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    local_5c = ~(ushort)iVar5 - 1;
    FUN_0045f020((undefined4 *)((int)this + 0x100),~(ushort)iVar5);
    puVar6 = param_2;
    uVar3 = 0xffffffff;
    pcVar9 = pcVar8;
    do {
      pcVar7 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar9 = pcVar7 + -uVar3;
    pcVar7 = *(char **)((int)this + 0x100);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar7 = pcVar7 + 1;
    }
    *(short *)((int)this + 0x104) = local_5c;
    uVar3 = FUN_00453d00(param_2,local_64,pcVar8,&local_58);
    if ((short)uVar3 == 0) {
      sVar10 = 0x7400;
      pcVar9 = s_log_txt_00801900;
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_HC2D_00807424,0x98,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Error__can_t_find_animation__s__00807400);
      uVar11 = 0;
      FUN_004132a0(&stack0xffffff78,&DAT_008098d4);
      puVar2 = FUN_00449b80(local_3c,2,0,pcVar9,sVar10,uVar11);
      local_50 = *puVar2;
      local_4 = 2;
      local_4c = puVar2[1];
      local_48 = (char *)0x0;
      local_44 = 0;
      sVar10 = *(short *)(puVar2 + 3);
      FUN_0045f020(&local_48,sVar10 + 1);
      pcVar9 = (char *)puVar2[2];
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_008098d4;
      }
      uVar3 = 0xffffffff;
      do {
        pcVar7 = pcVar9;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar9 = pcVar7 + -uVar3;
      pcVar7 = local_48;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
      }
      local_40 = puVar2[4];
      local_44 = sVar10;
      __CxxThrowException_8(&local_50,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_34);
      puVar6 = param_2;
    }
    iVar5 = *(int *)(puVar6 + 0x10);
    *(undefined4 *)((int)this + 0x68) = local_58;
    (**(code **)(iVar5 + 0x1c))();
    FUN_0047cfd0(aiStack_30);
    local_c = (void *)0x3;
    if (this == (void *)0x0) {
      param_1 = (void *)(**(code **)(iVar5 + 0x14))();
    }
    else {
      FUN_00460010(puVar6 + 0x10,(uint *)&stack0xffffff8c);
      FUN_00460010(puVar6 + 0x10,(uint *)&param_1);
      param_1 = (void *)(((int)param_1 << 0x10 | (uint)param_1 & 0xff00) << 8 |
                        (uint)param_1 >> 0x18 | ((uint)param_1 >> 0x10 & 0xff) << 8);
    }
    FUN_0047d0b0(aiStack_30,param_1);
    uVar11 = (**(code **)(aiStack_28[0] + 0xc))();
    (**(code **)(iVar5 + 4))(uVar11);
    (**(code **)(aiStack_30[0] + 0x10))();
    FUN_0047d190(aiStack_28,0,0);
    FUN_00460010(aiStack_28,&uStack_54);
    if ((int)uStack_54 < 2) {
      (**(code **)(*(int *)this + 0x9c))(param_1);
    }
    else if (uStack_54 == 2) {
      (**(code **)(*(int *)this + 0xa0))(param_1,puVar6,pcVar8,aiStack_28);
    }
    local_4 = 0xffffffff;
    FUN_0047d050(aiStack_28);
  }
  ExceptionList = local_c;
  return;
}


