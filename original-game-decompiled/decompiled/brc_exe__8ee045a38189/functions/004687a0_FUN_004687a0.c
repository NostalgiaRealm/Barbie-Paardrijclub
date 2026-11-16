
/* ==== FUN_004687a0 @ 004687a0 ==== 
 * signature: undefined4 __cdecl FUN_004687a0(int param_1, uint param_2, uint param_3, uint param_4, ushort param_5, uint * param_6, uint * param_7)
 * body: 004687a0-004688f3
 */

uint __cdecl
FUN_004687a0(int param_1,uint param_2,uint param_3,uint param_4,ushort param_5,uint *param_6,
            uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = param_4 & 0xffff;
  uVar4 = param_3 & 0xffff;
  param_4 = 0;
  if (param_5 == 0) {
    return param_2 & 0xffff0000;
  }
  do {
    if (param_1 == 0) {
      uVar3 = 0;
      if (param_2 != 0) {
        do {
          uVar1 = param_2;
          if ((*param_7 & *param_6) != 0) goto LAB_004688dd;
          uVar3 = uVar3 + 1;
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        } while (uVar3 < param_2);
      }
    }
    else {
      uVar3 = 0;
      uVar6 = 0;
      param_3 = 0;
      if (param_2 != 0) {
        do {
          uVar1 = *param_6;
          uVar5 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 >> 0x10 | uVar1 & 0xff0000) >> 8;
          if (uVar6 < uVar2) {
            uVar3 = *param_7;
            uVar1 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
            if ((uVar5 & (uVar1 >> ((byte)param_1 & 0x1f) | param_3)) != 0) {
LAB_004688dd:
              return CONCAT22((short)(uVar1 >> 0x10),1);
            }
            uVar3 = uVar1 << (0x20 - (byte)param_1 & 0x1f);
            param_3 = uVar3;
          }
          else {
            uVar1 = uVar2;
            if ((uVar3 & uVar5) != 0) goto LAB_004688dd;
          }
          uVar6 = uVar6 + 1;
          param_6 = param_6 + 1;
          param_7 = param_7 + 1;
        } while (uVar6 < param_2);
      }
    }
    param_6 = param_6 + (uVar4 - param_2);
    param_4 = param_4 + 1;
    param_7 = param_7 + (uVar2 - param_2);
    if (param_5 <= (ushort)param_4) {
      return param_2 & 0xffff0000;
    }
  } while( true );
}


