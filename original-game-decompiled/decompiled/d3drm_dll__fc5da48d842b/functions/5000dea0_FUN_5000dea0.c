
/* ==== FUN_5000dea0 @ 5000dea0 ==== 
 * signature: undefined __cdecl FUN_5000dea0(int param_1, float param_2, float param_3, float param_4)
 * body: 5000dea0-5000dfbc
 */

void __cdecl FUN_5000dea0(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x2c) + param_2;
  local_8 = *(float *)(param_1 + 0x30) + param_3;
  local_4 = *(float *)(param_1 + 0x34) + param_4;
  local_18 = *(float *)(param_1 + 0x80) + param_2;
  local_14 = *(float *)(param_1 + 0x84) + param_3;
  local_10 = *(float *)(param_1 + 0x88) + param_4;
  for (iVar1 = *(int *)(param_1 + 0xa4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
    uVar4 = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      iVar3 = 0;
      do {
        uVar4 = uVar4 + 1;
        pfVar2 = (float *)(*(int *)(iVar1 + 8) + iVar3);
        iVar3 = iVar3 + 0x24;
        *pfVar2 = *pfVar2 + param_2;
        *(float *)(*(int *)(iVar1 + 8) + -0x20 + iVar3) =
             *(float *)(*(int *)(iVar1 + 8) + -0x20 + iVar3) + param_3;
        *(float *)(*(int *)(iVar1 + 8) + -0x1c + iVar3) =
             *(float *)(*(int *)(iVar1 + 8) + -0x1c + iVar3) + param_4;
      } while (uVar4 < *(uint *)(iVar1 + 4));
    }
    *(uint *)(iVar1 + 0x44) = *(uint *)(iVar1 + 0x44) | 1;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 4);
  }
  FUN_50015860(param_1,&local_c,&local_18);
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 2;
  return;
}


