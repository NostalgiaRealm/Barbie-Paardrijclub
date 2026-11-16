
/* ==== FUN_00403690 @ 00403690 ==== 
 * signature: undefined4 __stdcall FUN_00403690(int param_1, undefined4 param_2)
 * body: 00403690-00403886
 */

uint FUN_00403690(int param_1,uint param_2)

{
  float fVar1;
  ushort uVar2;
  
  fVar1 = *(float *)(param_1 + 8);
  uVar2 = (ushort)(param_2 >> 0x10);
  switch(param_2) {
  case 0:
    param_2 = (uint)uVar2 << 0x10;
    if ((40.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 50.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 1:
    param_2 = (uint)uVar2 << 0x10;
    if ((67.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 77.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 2:
    param_2 = (uint)uVar2 << 0x10;
    if ((96.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 106.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 3:
    param_2 = (uint)uVar2 << 0x10;
    if ((126.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 136.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 4:
    param_2 = (uint)uVar2 << 0x10;
    if ((154.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 164.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 5:
    param_2 = (uint)uVar2 << 0x10;
    if ((183.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 193.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 6:
    param_2 = (uint)uVar2 << 0x10;
    if ((212.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 222.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 7:
    param_2 = (uint)uVar2 << 0x10;
    if ((239.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 249.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 8:
    param_2 = (uint)uVar2 << 0x10;
    if ((268.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 278.0)) {
      return CONCAT22(uVar2,1);
    }
    break;
  case 9:
    param_2 = (uint)uVar2 << 0x10;
    if ((298.0 < fVar1) && (param_2 = (uint)uVar2 << 0x10, fVar1 < 308.0)) {
      return CONCAT22(uVar2,1);
    }
  }
  return param_2 & 0xffff0000;
}


