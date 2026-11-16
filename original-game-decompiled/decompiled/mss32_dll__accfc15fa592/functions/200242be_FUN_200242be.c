
/* ==== FUN_200242be @ 200242be ==== 
 * signature: undefined4 __stdcall FUN_200242be(LPCVOID param_1, undefined4 * param_2, undefined4 * param_3, uint param_4)
 * body: 200242be-200242bf
 */

undefined4 FUN_200242be(LPCVOID param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  char *pcVar7;
  uint uStack_1b4;
  uint uStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  char *apcStack_188 [2];
  char acStack_180 [128];
  char acStack_100 [256];
  
  iVar3 = FUN_2001a990();
  if (iVar3 != 0) {
    DAT_2003b7e0 = FUN_200102c0();
    if (DAT_2003b7e0 != (undefined4 *)0x0) {
      uStack_190 = param_4 & 1;
      iVar3 = FUN_2001ace0(param_1,&uStack_194,&DAT_2003bd48);
      if (iVar3 == 0) {
        FUN_20010710((int)DAT_2003b7e0,s_DLS_Listing___Version_4_0g_Copyr_2003bd84);
        FUN_20010710((int)DAT_2003b7e0,s__________________________________2003bdd4);
        FUN_200106a0((int)DAT_2003b7e0,s_Contents_of_DLS_1_0_file___d_ins_2003be28);
        uStack_1ac = 0;
        do {
          for (puVar1 = *(undefined4 **)(DAT_200370e4 + 4); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            if ((puVar1[8] & 0x7fffffff) == uStack_1ac) {
              FUN_20010710((int)DAT_2003b7e0,s__________________________________2003be58);
              FUN_200106a0((int)DAT_2003b7e0,s_Bank__d___d__d___patch__d__2003beac);
              if ((puVar1[8] & 0x80000000) == 0) {
                pcVar7 = s_Melodic_instrument_2003bed8;
              }
              else {
                pcVar7 = s_Drum_kit_2003becc;
              }
              FUN_20010710((int)DAT_2003b7e0,pcVar7);
              FUN_200106a0((int)DAT_2003b7e0,s____d_region_s__2003beec);
              FUN_20010710((int)DAT_2003b7e0,s__________________________________2003bf00);
              uStack_198 = 0;
              iVar3 = puVar1[0xd];
              if (puVar1[7] != 0) {
                do {
                  FUN_200106a0((int)DAT_2003b7e0,s_Key_region__d____d__key_group__d_2003bf54);
                  if ((*(byte *)(iVar3 + 8) & 1) != 0) {
                    FUN_200106a0((int)DAT_2003b7e0,s__Not_self_exclusive__2003bf88);
                  }
                  FUN_20010710((int)DAT_2003b7e0,&DAT_2003bfa0);
                  FUN_200106a0((int)DAT_2003b7e0,s_WSMPL__Unity_note__d_2003bfa4);
                  FUN_200106a0((int)DAT_2003b7e0,s_Fine_tune__d_cents_2003bfc4);
                  FUN_20010710((int)DAT_2003b7e0,s_Attenuation_2003bfe8);
                  FUN_20024040(*(int *)(iVar3 + 0x14));
                  FUN_200106a0((int)DAT_2003b7e0,s_Option_s____X_2003c004);
                  if ((*(uint *)(iVar3 + 0x18) & 3) != 0) {
                    if ((*(uint *)(iVar3 + 0x18) & 1) != 0) {
                      FUN_20010710((int)DAT_2003b7e0,s__No_truncation__2003c020);
                    }
                    if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
                      FUN_20010710((int)DAT_2003b7e0,s__No_compression__2003c034);
                    }
                  }
                  FUN_20010710((int)DAT_2003b7e0,&DAT_2003c048);
                  __ftol();
                  FUN_200106a0((int)DAT_2003b7e0,s_WAVE___d_bytes___d_Hz__d_bit__s_2003c068);
                  if (*(uint *)(iVar3 + 0x1c) < 2) {
                    if (*(uint *)(iVar3 + 0x1c) == 1) {
                      FUN_200106a0((int)DAT_2003b7e0,s_WLOOP__Type__d___s__2003c0dc);
                      FUN_200106a0((int)DAT_2003b7e0,s_Start__d__Offset__d__2003c0fc);
                      FUN_200106a0((int)DAT_2003b7e0,s_Length__d___d_bytes__2003c124);
                    }
                  }
                  else {
                    FUN_200106a0((int)DAT_2003b7e0,s_____ILLEGAL_LOOP_COUNT___d_____2003c094);
                  }
                  FUN_200106a0((int)DAT_2003b7e0,s_WAVELINK__Option_s____X_2003c14c);
                  if ((*(byte *)(iVar3 + 0x30) & 1) != 0) {
                    FUN_20010710((int)DAT_2003b7e0,s__Phase_master__2003c16c);
                  }
                  FUN_20010710((int)DAT_2003b7e0,&DAT_2003c17c);
                  FUN_200106a0((int)DAT_2003b7e0,s_Phase_group__d_2003c180);
                  FUN_200106a0((int)DAT_2003b7e0,s_Channel_placement__d_2003c1a0);
                  FUN_200106a0((int)DAT_2003b7e0,s_Pool_table_index__d_2003c1c8);
                  if (uStack_190 != 0) {
                    FUN_20010710((int)DAT_2003b7e0,&DAT_2003c1ec);
                    uStack_19c = 0;
                    piVar2 = (int *)puVar1[0xc];
                    psVar6 = (short *)(*piVar2 + (int)piVar2);
                    if (piVar2[1] != 0) {
                      do {
                        iVar4 = 0;
                        psVar5 = &DAT_20030244;
                        iStack_1a0 = -1;
                        iStack_1a4 = -1;
                        iStack_1a8 = -1;
                        do {
                          if (*psVar5 == *psVar6) {
                            iStack_1a0 = iVar4;
                          }
                          if (*psVar5 == psVar6[1]) {
                            iStack_1a4 = iVar4;
                          }
                          psVar5 = psVar5 + 3;
                          iVar4 = iVar4 + 1;
                        } while (psVar5 < &DAT_2003028c);
                        iVar4 = 0;
                        psVar5 = &DAT_2003028c;
                        do {
                          if (*psVar5 == psVar6[2]) {
                            iStack_1a8 = iVar4;
                          }
                          psVar5 = psVar5 + 3;
                          iVar4 = iVar4 + 1;
                        } while (psVar5 < &DAT_200302f8);
                        uStack_1b4 = 0;
                        psVar5 = &DAT_200302f8;
                        do {
                          if ((((*psVar5 == *psVar6) && (psVar5[1] == psVar6[1])) &&
                              (psVar5[2] == psVar6[2])) && (psVar6[3] == psVar5[3])) break;
                          psVar5 = psVar5 + 4;
                          uStack_1b4 = uStack_1b4 + 1;
                        } while (psVar5 < &DAT_200303e0);
                        if (((iStack_1a0 == -1) || (iStack_1a4 == -1)) || (iStack_1a8 == -1)) {
                          FUN_200106a0((int)DAT_2003b7e0,s_____ILLEGAL_SCALAR_____S__Xh_C___2003c244
                                      );
                        }
                        else {
                          apcStack_188[0] = s_TRN_NONE_2003c1f0;
                          apcStack_188[1] = s_TRN_CONCAVE_2003c1fc;
                          if (uStack_1b4 < 0x1d) {
                            FUN_200106a0((int)DAT_2003b7e0,s__s_2003c208);
                            (*(code *)(&PTR_FUN_2003b7ec)[uStack_1b4 * 2])();
                          }
                          else {
                            if ((ushort)psVar6[3] < 2) {
                              FUN_2000b710(acStack_100,apcStack_188[(ushort)psVar6[3]]);
                            }
                            else {
                              FUN_2000b710(acStack_100,s_TRN_UNKNOWN___Xh__2003c210);
                            }
                            FUN_200106a0((int)DAT_2003b7e0,s_CID______s__s__s__s____X_2003c224);
                          }
                        }
                        psVar6 = psVar6 + 6;
                        uStack_19c = uStack_19c + 1;
                      } while (uStack_19c < (uint)piVar2[1]);
                    }
                  }
                  iVar3 = iVar3 + 0x40;
                  uStack_198 = uStack_198 + 1;
                } while (uStack_198 < (uint)puVar1[7]);
              }
            }
          }
          uStack_1ac = uStack_1ac + 1;
          if (0x3fff < (int)uStack_1ac) {
            FUN_20010710((int)DAT_2003b7e0,s__End_of_list__2003c27c);
            FUN_200106f0((int)DAT_2003b7e0,0);
            FUN_2001ab00();
            FUN_20010340(DAT_2003b7e0,param_2,param_3);
            return 1;
          }
        } while( true );
      }
      if (iVar3 == 8) {
        pcVar7 = s_Out_of_memory__2003bd5c;
      }
      else if (iVar3 == 0xb) {
        pcVar7 = s_Not_a_DLS_file__2003bd4c;
      }
      else {
        FUN_2000b710(acStack_180,s_Error__d_parsing_file__2003bd6c);
        pcVar7 = acStack_180;
      }
      _AIL_set_error_4(pcVar7);
    }
    FUN_2001ab00();
  }
  return 0;
}


