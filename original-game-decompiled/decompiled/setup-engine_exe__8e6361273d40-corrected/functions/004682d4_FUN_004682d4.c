
/* ==== FUN_004682d4 @ 004682d4 ==== 
 * signature: undefined4 __register FUN_004682d4(uint * param_1, uint * param_2)
 * body: 004682d4-00468388
 */

undefined4 FUN_004682d4(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  short sStack_6;
  
  if (DAT_0047f143 == '\0') {
    local_c = *param_1;
    local_10 = *param_2;
  }
  else {
    local_c = param_1[1];
    local_10 = param_2[1];
  }
  uVar2 = 0;
  if (local_c == 0) {
    uVar2 = 1;
  }
  else if ((DAT_0047f150 < local_c) ||
          (((sStack_6 = (short)(DAT_0047f150 >> 0x10), DAT_0047f143 != '\0' &&
            (sStack_6 == local_c._2_2_)) && (DAT_0047f154 < (ushort)param_1[2])))) {
    uVar2 = 2;
  }
  else if (local_10 != 0) {
    uVar1 = DAT_0047f150;
    if ((short)local_10 == 0) {
      uVar1 = DAT_0047f150 & 0xffff0000;
    }
    if (DAT_0047f143 == '\0') {
      if (local_10 <= uVar1) {
        uVar2 = 3;
      }
    }
    else if ((local_10 < uVar1) ||
            ((sStack_6 == local_10._2_2_ && ((ushort)param_2[2] <= DAT_0047f154)))) {
      uVar2 = 3;
    }
  }
  return uVar2;
}


