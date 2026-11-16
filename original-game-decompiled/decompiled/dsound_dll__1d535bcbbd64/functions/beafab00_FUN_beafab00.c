
/* ==== FUN_beafab00 @ beafab00 ==== 
 * signature: undefined4 __cdecl FUN_beafab00(short * param_1)
 * body: beafab00-beafab9b
 */

undefined4 __cdecl FUN_beafab00(short *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*param_1 != 1) {
    return 0;
  }
  uVar1 = param_1[1];
  if ((uVar1 != 1) && (uVar1 != 2)) {
    return 0;
  }
  uVar2 = param_1[7];
  if ((uVar2 != 8) && (uVar2 != 0x10)) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 2);
  if ((100000 < uVar3) || (uVar3 < 100)) {
    return 0;
  }
  if ((uint)(uVar2 >> 3) * (uint)uVar1 - (uint)(ushort)param_1[6] != 0) {
    return 0;
  }
  uVar3 = (ushort)param_1[6] * uVar3;
  if ((*(uint *)(param_1 + 4) <= uVar3 / 0x14 + uVar3) &&
     (uVar3 - uVar3 / 0x14 <= *(uint *)(param_1 + 4))) {
    return 1;
  }
  return 0;
}


