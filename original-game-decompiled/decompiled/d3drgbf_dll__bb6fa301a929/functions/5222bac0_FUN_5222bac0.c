
/* ==== FUN_5222bac0 @ 5222bac0 ==== 
 * signature: undefined __cdecl FUN_5222bac0(int param_1)
 * body: 5222bac0-5222bcae
 */

void __cdecl FUN_5222bac0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar1 = (float *)(param_1 + 0x11c);
  local_40[0] = *(float *)(param_1 + 0x1d0);
  local_40[1] = 0.0;
  local_40[5] = *(float *)(param_1 + 0x1d4);
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_14 = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  local_10 = -((float)*(uint *)(param_1 + 0x2c) * 0.5 +
              *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x1d0));
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  local_c = (float)*(uint *)(param_1 + 0x30) * 0.5 -
            *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x1d4);
  *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
  FUN_5222b360(pfVar1,(float *)(param_1 + 0xdc),(float *)(param_1 + 0x9c));
  if ((*(int *)(param_1 + 0x19c) == 0) || (*(int *)(param_1 + 0x1a0) == 0)) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a4) = 1;
  }
  if (*(int *)(param_1 + 0x1b0) != 0) {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    if ((*(int *)(param_1 + 0x1a8) != 0) && (*(int *)(param_1 + 0x1a4) != 0)) {
      fVar2 = *(float *)(param_1 + 0x5c) * local_40[0];
      *pfVar1 = *pfVar1 * fVar2;
      *(float *)(param_1 + 300) = *(float *)(param_1 + 300) * fVar2;
      *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) * fVar2;
      *(float *)(param_1 + 0x14c) =
           *(float *)(param_1 + 0x8c) * local_40[0] + *(float *)(param_1 + 0x14c) * fVar2 + local_10
      ;
      fVar2 = *(float *)(param_1 + 0x70) * local_40[5];
      *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) * fVar2;
      *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x130) * fVar2;
      *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x140) * fVar2;
      *(float *)(param_1 + 0x150) =
           *(float *)(param_1 + 0x90) * local_40[5] + *(float *)(param_1 + 0x150) * fVar2 + local_c;
      *(undefined4 *)(param_1 + 0x1ac) = 1;
      return;
    }
    local_18 = *(undefined4 *)(param_1 + 0x1d8);
    local_8 = *(undefined4 *)(param_1 + 0x1e4);
    FUN_5222b360(pfVar1,pfVar1,(float *)(param_1 + 0x5c));
    FUN_5222b360(pfVar1,pfVar1,local_40);
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  return;
}


