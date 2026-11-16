
/* ==== FUN_beafa560 @ beafa560 ==== 
 * signature: int __stdcall FUN_beafa560(int param_1, uint param_2)
 * body: beafa560-beafa660
 */

int FUN_beafa560(int param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return -0x7787ff56;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_2 & 0xff00ff00) != 0) {
    return -0x7ff8ffa9;
  }
  if (((byte)param_2 != 0) && ((byte)param_2 < 6)) {
    bVar2 = (byte)(param_2 >> 0x10);
    if ((byte)param_2 == 4) {
      if ((bVar2 != 0) && ((bVar2 < 5 || (0xb4 < bVar2)))) {
        return -0x7ff8ffa9;
      }
    }
    else if (bVar2 != 0) {
      return -0x7ff8ffa9;
    }
    FUN_beafaa20();
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if ((iVar1 != 0) &&
       ((*(int *)(iVar1 + 0x18) != 0 &&
        ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0x20) & 0x4000) != 0)))) {
      iVar3 = FUN_beaf7f80();
    }
    if (-1 < iVar3) {
      *(uint *)(param_1 + 0x24) = param_2;
    }
    FUN_beafaa40();
    return iVar3;
  }
  return -0x7ff8ffa9;
}


