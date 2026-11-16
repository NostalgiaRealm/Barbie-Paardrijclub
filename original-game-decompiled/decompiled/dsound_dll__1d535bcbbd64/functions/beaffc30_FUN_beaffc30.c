
/* ==== FUN_beaffc30 @ beaffc30 ==== 
 * signature: bool __cdecl FUN_beaffc30(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffc30-beaffcf0
 */

bool __cdecl
FUN_beaffc30(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    local_8 = local_8 + param_1[0x17];
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    uVar3 = *param_6;
    *param_6 = uVar3 + iVar2;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar3 + iVar2 + 1;
    }
    iVar2 = param_1[0xf];
    *piVar4 = *piVar4 + (param_1[0xe] * iVar5 >> 0x10);
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (iVar2 * iVar5 >> 0x10);
    param_2 = param_2 + (int)pbVar1 + -uVar3;
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}


