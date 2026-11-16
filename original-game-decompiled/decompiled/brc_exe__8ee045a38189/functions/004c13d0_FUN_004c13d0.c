
/* ==== FUN_004c13d0 @ 004c13d0 ==== 
 * signature: undefined __cdecl FUN_004c13d0(ushort * param_1, ushort * param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 004c13d0-004c14cd
 */

void __cdecl
FUN_004c13d0(ushort *param_1,ushort *param_2,undefined2 *param_3,undefined2 *param_4,
            undefined2 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1 + (uint)*param_2;
  if (0xffff < uVar3) {
    uVar3 = 0xffff;
  }
  uVar2 = (uint)param_2[1] + (uint)param_1[1];
  if (0xffff < uVar2) {
    uVar2 = 0xffff;
  }
  uVar1 = (uint)param_2[2] + (uint)param_1[2];
  if (0xffff < uVar1) {
    uVar1 = 0xffff;
  }
  if (DAT_008614e4 == 0) {
    *param_3 = (short)(uVar3 >> 0xc);
    *param_4 = (short)(uVar2 >> 0xc);
    *param_5 = (short)(uVar1 >> 0xc);
  }
  else {
    if (DAT_008614e4 == 1) {
      if (DAT_00808004 != 0) {
        *param_5 = (short)(uVar3 >> 0xb);
        *param_4 = (short)(uVar2 >> 10);
        *param_3 = (short)(uVar1 >> 0xb);
        return;
      }
      *param_5 = (short)(uVar3 >> 0xb);
      *param_4 = (short)(uVar2 >> 0xb);
      *param_3 = (short)(uVar1 >> 0xb);
      return;
    }
    if (DAT_008614e4 == 2) {
      *param_5 = (short)(uVar3 >> 8);
      *param_4 = (short)(uVar2 >> 8);
      *param_3 = (short)(uVar1 >> 8);
      return;
    }
  }
  return;
}


