
/* ==== FUN_004682d1 @ 004682d1 ==== 
 * signature: undefined4 __register FUN_004682d1(uint * param_1, uint * param_2)
 * body: 004682d1-004682d3
 */

undefined4 FUN_004682d1(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  short sStack_6;
  
  if (DAT_0047f143 == '\0') {
    uStack_c = *param_1;
    uStack_10 = *param_2;
  }
  else {
    uStack_c = param_1[1];
    uStack_10 = param_2[1];
  }
  uVar2 = 0;
  if (uStack_c == 0) {
    uVar2 = 1;
  }
  else if ((DAT_0047f150 < uStack_c) ||
          (((sStack_6 = (short)(DAT_0047f150 >> 0x10), DAT_0047f143 != '\0' &&
            (sStack_6 == uStack_c._2_2_)) && (DAT_0047f154 < (ushort)param_1[2])))) {
    uVar2 = 2;
  }
  else if (uStack_10 != 0) {
    uVar1 = DAT_0047f150;
    if ((short)uStack_10 == 0) {
      uVar1 = DAT_0047f150 & 0xffff0000;
    }
    if (DAT_0047f143 == '\0') {
      if (uStack_10 <= uVar1) {
        uVar2 = 3;
      }
    }
    else if ((uStack_10 < uVar1) ||
            ((sStack_6 == uStack_10._2_2_ && ((ushort)param_2[2] <= DAT_0047f154)))) {
      uVar2 = 3;
    }
  }
  return uVar2;
}


