
/* ==== FUN_588914b0 @ 588914b0 ==== 
 * signature: uint __cdecl FUN_588914b0(uint param_1)
 * body: 588914b0-58891531
 */

uint __cdecl FUN_588914b0(uint param_1)

{
  bool bVar1;
  
  if (DAT_5889c3e0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_5889e8e8);
    bVar1 = DAT_5889e8e4 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_5889e8e8);
      FUN_5888de40(0x13);
    }
    param_1 = FUN_58891540(param_1);
    if (bVar1) {
      FUN_5888dec0(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
  }
  return param_1;
}


