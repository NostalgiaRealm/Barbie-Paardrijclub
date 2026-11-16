
/* ==== FUN_20020cb4 @ 20020cb4 ==== 
 * signature: undefined __fastcall FUN_20020cb4(uint param_1, int * param_2)
 * body: 20020cb4-20020d38
 */

void __fastcall FUN_20020cb4(uint param_1,int *param_2)

{
  uint uVar1;
  byte local_8 [8];
  
  local_8[3] = (byte)param_1 & 0x7f;
  local_8[2] = (byte)(param_1 >> 7) | 0x80;
  local_8[1] = (byte)(param_1 >> 0xe) | 0x80;
  uVar1 = 0;
  local_8[0] = (byte)(param_1 >> 0x15) | 0x80;
  do {
    if ((local_8[uVar1] & 0x7f) != 0) goto joined_r0x20020d15;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 3;
joined_r0x20020d15:
  for (; uVar1 < 4; uVar1 = uVar1 + 1) {
    *(byte *)param_2[4] = local_8[uVar1];
    param_2[4] = param_2[4] + 1;
    *param_2 = *param_2 + 1;
  }
  return;
}


