
/* ==== FUN_54446080 @ 54446080 ==== 
 * signature: undefined __cdecl FUN_54446080(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446080-544462e8
 */

void __cdecl
FUN_54446080(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  longlong lVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    local_2c = *(float *)(param_6 + 0x40);
    local_28 = *(float *)(param_6 + 0x44);
    local_24 = *(float *)(param_6 + 0x48);
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar3 = 0;
      local_20 = param_1;
      do {
        fVar1 = param_2[4] * local_28 + param_2[3] * local_2c + param_2[5] * local_24;
        if (0.0 < fVar1) {
          *(float *)((int)&DAT_54473f80 + iVar3) =
               fVar1 * local_10 + *(float *)((int)&DAT_54473f80 + iVar3);
          *(float *)((int)&DAT_54473f84 + iVar3) =
               fVar1 * local_c + *(float *)((int)&DAT_54473f84 + iVar3);
          *(float *)((int)&DAT_54473f88 + iVar3) =
               fVar1 * local_8 + *(float *)((int)&DAT_54473f88 + iVar3);
          if ((param_10 != 0) && ((*(uint *)(param_6 + 0x90) & 2) == 0)) {
            if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
              local_38 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_34 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_38 = *param_2 - *(float *)(param_6 + 0x58);
              local_34 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = param_2[2];
            }
            local_30 = local_30 - *(float *)(param_6 + 0x60);
            FUN_544455e0(&local_38);
            local_1c = local_2c - local_38;
            local_18 = local_28 - local_34;
            local_14 = local_24 - local_30;
            FUN_544455e0(&local_1c);
            if (0.0 < param_2[4] * local_18 + param_2[3] * local_1c + param_2[5] * local_14) {
              lVar5 = __ftol();
              iVar2 = (int)lVar5;
              fVar4 = (((float10)1.0 - (extraout_ST0 - (float10)iVar2)) *
                       (float10)*(byte *)(iVar2 + 0xc + param_10) +
                      (float10)*(byte *)(iVar2 + 0xd + param_10) * (extraout_ST0 - (float10)iVar2))
                      * (float10)0.003921569;
              fVar1 = (float)fVar4;
              if ((float10)0.001 < fVar4) {
                *(float *)((int)&DAT_54474b80 + iVar3) =
                     *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54474b80 + iVar3);
                *(float *)((int)&DAT_54474b84 + iVar3) =
                     *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54474b84 + iVar3);
                *(float *)((int)&DAT_54474b88 + iVar3) =
                     *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54474b88 + iVar3);
              }
            }
          }
        }
        iVar3 = iVar3 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  return;
}


