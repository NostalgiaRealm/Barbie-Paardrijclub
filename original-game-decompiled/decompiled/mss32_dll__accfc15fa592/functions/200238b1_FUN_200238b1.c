
/* ==== FUN_200238b1 @ 200238b1 ==== 
 * signature: uint __fastcall FUN_200238b1(char * param_1, ushort param_2)
 * body: 200238b1-200238bf
 */

uint __fastcall FUN_200238b1(char *param_1,ushort param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  ulonglong uVar13;
  uint uStack_224;
  ushort uStack_220;
  uint auStack_214 [2];
  uint auStack_20c [2];
  byte abStack_204 [256];
  uint uStack_104;
  undefined4 uStack_100;
  
  if (param_2 < 7) {
    uVar2 = FUN_200106a0(DAT_2003e6d4,s__sUnrecognized_message_format_2003b560);
    return uVar2 & 0xffff0000;
  }
  if (((*param_1 != 'A') || (param_1[1] != '\x10')) || (param_1[2] != '\x16')) {
    uVar2 = FUN_200106a0(DAT_2003e6d4,s__sUnrecognized_manufacturer_devi_2003b580);
    return uVar2 & 0xffff0000;
  }
  FUN_200106a0(DAT_2003e6d4,s__sManufacturer_ID____41_2003b5a8);
  FUN_200106a0(DAT_2003e6d4,s__sDevice_ID____10_2003b5c4);
  FUN_200106a0(DAT_2003e6d4,s__sModel_ID____16_2003b5d8);
  FUN_200106a0(DAT_2003e6d4,s__sCommand______2X_2003b5ec);
  switch(param_1[3]) {
  case '\x11':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Request_data_1__RQ1__2003b600);
    return uVar2 & 0xffff0000;
  case '\x12':
    pcVar9 = s__Data_set_1__DT1__2003b618;
    break;
  default:
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Unknown_or_invalid_command_ID__2003b6c4);
    return uVar2 & 0xffff0000;
  case '@':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Want_to_send_data__WSD__2003b62c);
    return uVar2 & 0xffff0000;
  case 'A':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Request_data__RQD__2003b648);
    return uVar2 & 0xffff0000;
  case 'B':
    pcVar9 = s__Data_set__DAT__2003b65c;
    break;
  case 'C':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Acknowledge__ACK__2003b66c);
    return uVar2 & 0xffff0000;
  case 'E':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__End_of_data__EOD__2003b680);
    return uVar2 & 0xffff0000;
  case 'N':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Communications_error__ERR__2003b694);
    return uVar2 & 0xffff0000;
  case 'O':
    uVar2 = FUN_20010710(DAT_2003e6d4,s__Rejection__RJC__2003b6b0);
    return uVar2 & 0xffff0000;
  }
  FUN_20010710(DAT_2003e6d4,pcVar9);
  uVar2 = 7;
  uStack_224 = (uint)CONCAT12(param_1[5],(ushort)(byte)param_1[4]);
  uStack_100 = DAT_2003b6e4;
  iVar11 = param_2 - 2;
  uStack_220 = (ushort)(byte)param_1[6];
  if (7 < iVar11) {
    do {
      if ((short)uStack_224 == 0x7f) {
        FUN_200106a0(DAT_2003e6d4,s__s_All_parameters_reset_2003b6e8);
        puVar5 = auStack_20c;
      }
      else {
        uVar13 = FUN_20023df0(abStack_204,uStack_224,uStack_220);
        if ((short)uVar13 == 0) {
          uVar2 = FUN_200106a0(DAT_2003e6d4,s__s_Undocumented_address____canno_2003b704);
          return uVar2 & 0xffff0000;
        }
        pbVar3 = (byte *)&uStack_100;
        pbVar10 = abStack_204;
        do {
          bVar1 = *pbVar3;
          bVar12 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_20023af9:
            iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_20023afe;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar12 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_20023af9;
          pbVar3 = pbVar3 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_20023afe:
        if (iVar4 != 0) {
          FUN_200106a0(DAT_2003e6d4,s__sAddress____2X____2X____2X___s_2003b738);
          uVar7 = 0xffffffff;
          pbVar10 = abStack_204;
          do {
            pbVar3 = pbVar10;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pbVar3 = pbVar10 + 1;
            bVar1 = *pbVar10;
            pbVar10 = pbVar3;
          } while (bVar1 != 0);
          uVar7 = ~uVar7;
          pbVar10 = pbVar3 + -uVar7;
          pbVar3 = (byte *)&uStack_100;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar3 = *(undefined4 *)pbVar10;
            pbVar10 = pbVar10 + 4;
            pbVar3 = pbVar3 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pbVar3 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            pbVar3 = pbVar3 + 1;
          }
        }
        uVar7 = uStack_104 & 0xffff;
        if (uVar7 == 0) {
          FUN_200106a0(DAT_2003e6d4,s__s__s_2003b75c);
          pcVar9 = s___c__2003b768;
LAB_20023c1f:
          FUN_200106a0(DAT_2003e6d4,pcVar9);
        }
        else {
          if (uVar7 == 1) {
            FUN_200106a0(DAT_2003e6d4,s__s__s_2003b770);
            pcVar9 = s____u_2003b77c;
            goto LAB_20023c1f;
          }
          if (uVar7 == 2) {
            FUN_200106a0(DAT_2003e6d4,s__s__s_2003b784);
            pcVar9 = s____u_2003b790;
            goto LAB_20023c1f;
          }
        }
        puVar5 = auStack_214;
      }
      uVar2 = (uint)(ushort)((short)uVar2 + 1);
      puVar5 = (uint *)FUN_200222d0((void *)0x1,puVar5,uStack_224,uStack_220);
      uStack_224 = *puVar5;
      uStack_220 = (ushort)puVar5[1];
    } while ((int)uVar2 < iVar11);
  }
  FUN_200106a0(DAT_2003e6d4,s__sChecksum______2X_2003b798);
  uVar6 = extraout_var;
  if (param_1[param_2 - 1] != -9) {
    FUN_20010710(DAT_2003e6d4,s_WARNING__Missing__F7_EOX_termina_2003b7b0);
    uVar6 = extraout_var_00;
  }
  return CONCAT22(uVar6,1);
}


