
/* ==== FUN_20020dc0 @ 20020dc0 ==== 
 * signature: uint __fastcall FUN_20020dc0(uint param_1, byte * param_2)
 * body: 20020dc0-20020e3b
 */

uint __fastcall FUN_20020dc0(uint param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte local_8 [4];
  undefined4 local_4;
  
  local_8[3] = (byte)param_1 & 0x7f;
  local_8[2] = (byte)(param_1 >> 7) | 0x80;
  local_8[1] = (byte)(param_1 >> 0xe) | 0x80;
  uVar1 = 0;
  local_8[0] = (byte)(param_1 >> 0x15) | 0x80;
  local_4 = 3;
  do {
    if ((local_8[uVar1] & 0x7f) != 0) goto LAB_20020e13;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 3;
LAB_20020e13:
  uVar2 = 0;
  if (uVar1 < 4) {
    uVar2 = 4 - uVar1;
    pbVar4 = local_8 + uVar1;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar2;
}


