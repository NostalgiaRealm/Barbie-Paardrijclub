
/* ==== FUN_5000ebf0 @ 5000ebf0 ==== 
 * signature: undefined4 __cdecl FUN_5000ebf0(int param_1, float * param_2, int param_3)
 * body: 5000ebf0-5000f0bf
 */

undefined4 __cdecl FUN_5000ebf0(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120 [72];
  
  local_13c = *(float *)(param_1 + 0x8c) * *(float *)(param_1 + 0x8c);
  if (local_13c == 0.0) {
    FUN_50013840((undefined4 *)(param_1 + 0x2c),0x7149f2ca,0x7149f2ca,0x7149f2ca,0xf149f2ca,
                 0xf149f2ca,0xf149f2ca);
  }
  local_12c = *(float *)(param_1 + 0x2c);
  local_128 = *(float *)(param_1 + 0x30);
  local_124 = *(float *)(param_1 + 0x34);
  local_138 = *(float *)(param_1 + 0x80);
  local_134 = *(float *)(param_1 + 0x84);
  local_130 = *(float *)(param_1 + 0x88);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    local_120[0] = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (fVar1 < local_12c) {
      local_12c = fVar1;
    }
    if (fVar2 < local_128) {
      local_128 = fVar2;
    }
    if (fVar3 < local_124) {
      local_124 = fVar3;
    }
    if (local_138 < fVar1) {
      local_138 = fVar1;
    }
    if (local_134 < fVar2) {
      local_134 = fVar2;
    }
    if (local_130 < fVar3) {
      local_130 = fVar3;
    }
    if (local_13c < local_120[0]) {
      local_13c = local_120[0];
    }
    param_2 = param_2 + 9;
  }
  FUN_50015860(param_1,&local_12c,&local_138);
  if ((300 < *(uint *)(param_1 + 0xa0)) && (*(int *)(param_1 + 0xb0) == 0)) {
    local_120[0] = 2.8026e-45;
    local_120[1] = 4.2039e-45;
    local_120[2] = 1.4013e-45;
    local_120[3] = 0.0;
    local_120[4] = 5.60519e-45;
    local_120[5] = 8.40779e-45;
    local_120[6] = 2.8026e-45;
    local_120[7] = 0.0;
    local_120[8] = 7.00649e-45;
    local_120[9] = 5.60519e-45;
    local_120[10] = 0.0;
    local_120[0xb] = 1.4013e-45;
    local_120[0xc] = 4.2039e-45;
    local_120[0xd] = 9.80909e-45;
    local_120[0xe] = 7.00649e-45;
    local_120[0xf] = 1.4013e-45;
    local_120[0x10] = 2.8026e-45;
    local_120[0x11] = 8.40779e-45;
    local_120[0x12] = 9.80909e-45;
    local_120[0x13] = 4.2039e-45;
    local_120[0x14] = 9.80909e-45;
    local_120[0x15] = 8.40779e-45;
    local_120[0x16] = 5.60519e-45;
    local_120[0x17] = 7.00649e-45;
    uVar5 = FUN_5000d680((uint *)(param_1 + 0x9c),8,6,4,(int)local_120,(uint *)0x0);
    if (uVar5 != 0) {
      return DAT_50051afc;
    }
  }
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 != 0) {
    local_120[0] = 0.0;
    local_120[1] = 0.0;
    local_120[2] = 0.0;
    local_120[3] = -1.0;
    local_120[4] = 1.0;
    local_120[5] = -1.0;
    local_120[6] = 0.0;
    local_120[7] = 0.0;
    local_120[8] = -NAN;
    local_120[9] = 0.0;
    local_120[10] = 0.0;
    local_120[0xb] = 0.0;
    local_120[0xc] = 1.0;
    local_120[0xd] = 1.0;
    local_120[0xe] = -1.0;
    local_120[0xf] = 0.0;
    local_120[0x10] = 0.0;
    local_120[0x11] = -NAN;
    local_120[0x12] = 0.0;
    local_120[0x13] = 0.0;
    local_120[0x14] = 0.0;
    local_120[0x15] = -1.0;
    local_120[0x16] = -1.0;
    local_120[0x17] = -1.0;
    local_120[0x18] = 0.0;
    local_120[0x19] = 0.0;
    local_120[0x1a] = -NAN;
    local_120[0x1b] = 0.0;
    local_120[0x1c] = 0.0;
    local_120[0x1d] = 0.0;
    local_120[0x1e] = 1.0;
    local_120[0x1f] = -1.0;
    local_120[0x20] = -1.0;
    local_120[0x21] = 0.0;
    local_120[0x22] = 0.0;
    local_120[0x23] = -NAN;
    local_120[0x24] = 0.0;
    local_120[0x25] = 0.0;
    local_120[0x26] = 0.0;
    local_120[0x27] = -1.0;
    local_120[0x28] = 1.0;
    local_120[0x29] = 1.0;
    local_120[0x2a] = 0.0;
    local_120[0x2b] = 0.0;
    local_120[0x2c] = -NAN;
    local_120[0x2d] = 0.0;
    local_120[0x2e] = 0.0;
    local_120[0x2f] = 0.0;
    local_120[0x30] = 1.0;
    local_120[0x31] = 1.0;
    local_120[0x32] = 1.0;
    local_120[0x33] = 0.0;
    local_120[0x34] = 0.0;
    local_120[0x35] = -NAN;
    local_120[0x36] = 0.0;
    local_120[0x37] = 0.0;
    local_120[0x38] = 0.0;
    local_120[0x39] = -1.0;
    local_120[0x3a] = -1.0;
    local_120[0x3b] = 1.0;
    local_120[0x3c] = 0.0;
    local_120[0x3d] = 0.0;
    local_120[0x3e] = -NAN;
    local_120[0x3f] = 0.0;
    local_120[0x40] = 0.0;
    local_120[0x41] = 0.0;
    local_120[0x42] = 1.0;
    local_120[0x43] = -1.0;
    pfVar6 = local_120;
    local_120[0x44] = 1.0;
    pfVar7 = (float *)(param_1 + 0x2c);
    local_120[0x45] = 0.0;
    local_120[0x46] = 0.0;
    local_120[0x47] = -NAN;
    do {
      fVar1 = pfVar7[1];
      fVar2 = pfVar7[2];
      *pfVar6 = *pfVar7;
      pfVar6[1] = fVar1;
      pfVar7 = pfVar7 + 3;
      pfVar6[2] = fVar2;
      pfVar6 = pfVar6 + 9;
    } while (pfVar6 < &stack0x00000000);
    FUN_5000db80(param_1,iVar4,0,8,local_120);
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return 0;
}


