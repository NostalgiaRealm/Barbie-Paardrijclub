
/* ==== FUN_50020890 @ 50020890 ==== 
 * signature: undefined __cdecl FUN_50020890(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 50020890-50020a96
 */

void __cdecl FUN_50020890(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint *puVar3;
  undefined4 uVar4;
  CHAR aCStack_108 [8];
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  undefined4 **ppuStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 *puStack_c4;
  undefined1 **ppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 *puStack_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  int local_50;
  
  if (0 < param_4) {
    puVar3 = (uint *)(param_3 + 4);
    local_50 = param_4;
    do {
      uStack_6c = 0x500208c6;
      D3DRMColorGetRed(*puVar3);
      uStack_6c = 0x500208d2;
      D3DRMColorGetGreen(*puVar3);
      uStack_6c = 0x500208de;
      D3DRMColorGetBlue((byte)*puVar3);
      uStack_6c = 0x500208ea;
      D3DRMColorGetAlpha(*puVar3);
      uStack_6c = 0x500208fe;
      D3DRMColorGetRed(puVar3[2]);
      uStack_6c = 0x5002090b;
      D3DRMColorGetGreen(puVar3[2]);
      uStack_6c = 0x50020918;
      D3DRMColorGetBlue((byte)puVar3[2]);
      uStack_6c = 0x50020925;
      D3DRMColorGetRed(puVar3[3]);
      uStack_6c = 0x50020932;
      D3DRMColorGetGreen(puVar3[3]);
      uStack_6c = 0x5002093f;
      D3DRMColorGetBlue((byte)puVar3[3]);
      uStack_6c = 0;
      pcStack_70 = s_Material_5004f4d4;
      puStack_74 = param_2;
      piStack_78 = param_1;
      uStack_7c = 0x50020953;
      (**(code **)(*param_1 + 100))();
      puStack_88 = &stack0xffffffa0;
      uStack_7c = 1;
      uStack_80 = 1;
      uStack_84 = 4;
      puStack_8c = param_2;
      piStack_90 = param_1;
      uStack_94 = 0x50020965;
      (**(code **)(*param_1 + 0x70))();
      uStack_94 = 1;
      uStack_98 = 1;
      puStack_9c = param_2;
      piStack_a0 = param_1;
      uStack_a4 = 0x50020970;
      (**(code **)(*param_1 + 0x7c))();
      uStack_a4 = 1;
      uStack_a8 = 2;
      puStack_ac = param_2;
      piStack_b0 = param_1;
      uStack_b4 = 0x5002097b;
      (**(code **)(*param_1 + 0x7c))();
      ppuStack_c0 = &puStack_88;
      uStack_b4 = 1;
      uStack_b8 = 3;
      uStack_bc = 1;
      puStack_c4 = param_2;
      piStack_c8 = param_1;
      uStack_cc = 0x5002098d;
      (**(code **)(*param_1 + 0x70))();
      uStack_cc = 1;
      uStack_d0 = 2;
      puStack_d4 = param_2;
      piStack_d8 = param_1;
      uStack_dc = 0x50020998;
      (**(code **)(*param_1 + 0x7c))();
      ppuStack_e8 = &puStack_ac;
      uStack_dc = 1;
      uStack_e0 = 1;
      uStack_e4 = 3;
      puStack_ec = param_2;
      piStack_f0 = param_1;
      uStack_f4 = 0x500209aa;
      (**(code **)(*param_1 + 0x70))();
      uStack_f4 = 1;
      uStack_f8 = 1;
      puStack_fc = param_2;
      piStack_100 = param_1;
      aCStack_108[4] = -0x4b;
      aCStack_108[5] = '\t';
      aCStack_108[6] = '\x02';
      aCStack_108[7] = 'P';
      (**(code **)(*param_1 + 0x7c))();
      aCStack_108[4] = '\x01';
      aCStack_108[5] = '\0';
      aCStack_108[6] = '\0';
      aCStack_108[7] = '\0';
      aCStack_108[0] = '\x02';
      aCStack_108[1] = '\0';
      aCStack_108[2] = '\0';
      aCStack_108[3] = '\0';
      (**(code **)(*param_1 + 0x7c))(param_1,param_2);
      (**(code **)(*param_1 + 0x70))(param_1,param_2,&piStack_d8,3,1,1);
      (**(code **)(*param_1 + 0x7c))(param_1,param_2,1,1);
      if (puVar3[5] != 0) {
        uVar4 = 0;
        (**(code **)(*param_1 + 100))(param_1,param_2,s_TextureFilename_5004f4f4,0,0);
        *puStack_d4 = 1;
        pcVar1 = (char *)FUN_50014140(puVar3[5]);
        if (pcVar1 == (char *)0x0) {
          wsprintfA(aCStack_108,s_tex_d_5004f680,uVar4);
          FUN_500140a0(puVar3[5],aCStack_108);
          (**(code **)(*param_1 + 0x74))(param_1,param_2,aCStack_108,1);
          (**(code **)(*param_1 + 0x68))(param_1,param_2);
        }
        else {
          pcVar2 = FUN_50013e90(pcVar1,0x5c);
          if (pcVar2 != (char *)0x0) {
            pcVar1 = pcVar2 + 1;
          }
          (**(code **)(*param_1 + 0x74))(param_1,param_2,pcVar1,1);
          (**(code **)(*param_1 + 0x68))(param_1,param_2);
        }
      }
      puVar3 = puVar3 + 0x10;
      (**(code **)(*param_1 + 0x68))(param_1,param_2);
      local_50 = local_50 + -1;
    } while (local_50 != 0);
  }
  return;
}


