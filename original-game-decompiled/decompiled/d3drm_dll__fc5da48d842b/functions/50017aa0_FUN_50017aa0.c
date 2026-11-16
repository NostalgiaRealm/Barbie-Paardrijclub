
/* ==== FUN_50017aa0 @ 50017aa0 ==== 
 * signature: uint __stdcall FUN_50017aa0(int param_1, int param_2, float param_3, float param_4, float param_5)
 * body: 50017aa0-50017dd6
 */

uint FUN_50017aa0(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar2 = FUN_50013530(&local_28,param_1,&PTR_PTR_5004e760);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar4 = 0;
  if ((-1 < param_2) && (param_2 <= *(int *)(local_28 + 0xac))) {
    FUN_50017260(local_28,2);
    *(int *)(local_28 + 0xdc) = *(int *)(local_28 + 0xdc) + 1;
    local_c = *(float *)(*(int *)(local_28 + 0xb4) + param_2 * 0x24);
    pfVar1 = (float *)(*(int *)(local_28 + 0xb4) + param_2 * 0x24);
    local_8 = pfVar1[1];
    local_4 = pfVar1[2];
    *pfVar1 = param_3;
    pfVar1[1] = param_4;
    pfVar1[2] = param_5;
    if (0 < (int)pfVar1[6]) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + 1;
        FUN_50021d60(*(float **)((int)pfVar1[8] + -4 + iVar3));
      } while (iVar4 < (int)pfVar1[6]);
    }
    if ((*(uint *)(local_28 + 0x98) & 1) == 0) {
      local_18 = *(float *)(local_28 + 0x2c);
      local_14 = *(float *)(local_28 + 0x30);
      local_10 = *(float *)(local_28 + 0x34);
      local_24 = *(float *)(local_28 + 0x80);
      local_20 = *(float *)(local_28 + 0x84);
      local_1c = *(float *)(local_28 + 0x88);
      if (((((param_3 < local_18) || (param_4 < local_14)) || (param_5 < local_10)) ||
          ((local_24 < param_3 || (local_20 < param_4)))) || (local_1c < param_5)) {
        if (param_3 < local_18) {
          local_18 = param_3;
        }
        if (param_4 < local_14) {
          local_14 = param_4;
        }
        if (param_5 < local_10) {
          local_10 = param_5;
        }
        if (local_24 < param_3) {
          local_24 = param_3;
        }
        if (local_20 < param_4) {
          local_20 = param_4;
        }
        if (local_1c < param_5) {
          local_1c = param_5;
        }
        FUN_50013840((undefined4 *)(local_28 + 0x2c),local_18,local_14,local_10,local_24,local_20,
                     local_1c);
      }
      else if (((((local_c == local_18) && (local_c < param_3)) ||
                ((local_8 == local_14 && (local_8 < param_4)))) ||
               ((local_4 == local_10 && (local_4 < param_5)))) ||
              (((local_c == local_24 && (param_3 < local_c)) ||
               (((local_8 == local_20 && (param_4 < local_8)) ||
                ((local_4 == local_1c && (param_5 < local_4)))))))) {
        *(uint *)(local_28 + 0x98) = *(uint *)(local_28 + 0x98) | 1;
        return 0;
      }
    }
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


