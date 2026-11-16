
/* ==== FUN_baaa5e30 @ baaa5e30 ==== 
 * signature: undefined __cdecl FUN_baaa5e30(undefined4 * param_1)
 * body: baaa5e30-baaa612f
 */

void __cdecl FUN_baaa5e30(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1cc [4];
  undefined4 local_1bc [20];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [8];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1cc[0] = 0x1cc;
  local_1cc[1] = param_1[1];
  local_1cc[2] = param_1[2];
  local_1cc[3] = param_1[3];
  puVar3 = param_1 + 4;
  puVar4 = local_1bc;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_16c = param_1[0x18];
  local_168 = param_1[0x19];
  local_164 = param_1[0x1a];
  local_160 = param_1[0x1b];
  local_15c = param_1[0x1c];
  local_158 = param_1[0x1d];
  local_154 = param_1[0x1e];
  local_150 = param_1[0x1f];
  local_14c = param_1[0x20];
  local_148 = param_1[0x21];
  local_144 = param_1[0x22];
  local_140 = param_1[0x23];
  local_13c = param_1[0x24];
  local_138 = param_1[0x25];
  local_134 = param_1[0x26];
  local_130 = param_1[0x27];
  local_12c = param_1[0x28];
  local_128 = param_1[0x29];
  local_124 = param_1[0x2a];
  local_120 = param_1[0x2b];
  local_11c = param_1[0x2c];
  local_118 = param_1[0x2d];
  local_114 = param_1[0x2e];
  local_110 = param_1[0x2f];
  local_10c = param_1[0x30];
  local_e8 = param_1[0x39];
  local_e4 = param_1[0x3a];
  local_e0 = param_1[0x3b];
  local_dc = param_1[0x3c];
  local_d8 = param_1[0x3d];
  local_d4 = param_1[0x3e];
  local_d0 = param_1[0x3f];
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_3c = 0;
  local_38 = 0;
  puVar3 = param_1 + 0x31;
  local_cc = param_1[0x40];
  local_c8 = param_1[0x41];
  local_c4 = param_1[0x42];
  local_34 = 0;
  puVar4 = local_108;
  do {
    uVar1 = *puVar3;
    puVar5 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    *puVar4 = uVar1;
    puVar4[0x15] = 0;
    puVar4[0x20] = 0;
    puVar4[0x2b] = 0;
    puVar4 = puVar5;
  } while (puVar5 < &local_e8);
  local_30 = param_1[0x43];
  local_2c = 0;
  local_28 = param_1[0x45];
  local_24 = param_1[0x46];
  local_20 = param_1[0x47];
  local_1c = param_1[0x48];
  local_18 = param_1[0x49];
  local_14 = param_1[0x4a];
  local_10 = param_1[0x4b];
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  puVar3 = local_1cc;
  for (iVar2 = 0x73; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


