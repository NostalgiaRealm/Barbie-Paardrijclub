
/* ==== FUN_baaa6800 @ baaa6800 ==== 
 * signature: undefined __cdecl FUN_baaa6800(int param_1)
 * body: baaa6800-baaa689a
 */

void __cdecl FUN_baaa6800(int param_1)

{
  byte bVar1;
  
  if (param_1 == 1) {
    do {
      bVar1 = in(0x3da);
    } while ((bVar1 & 8) != 0);
    do {
      bVar1 = in(0x3da);
    } while ((bVar1 & 8) == 0);
  }
  else if (param_1 == 4) {
    bVar1 = in(0x3da);
    if ((bVar1 & 8) == 0) {
      do {
        bVar1 = in(0x3da);
      } while ((bVar1 & 8) == 0);
      do {
        bVar1 = in(0x3da);
      } while ((bVar1 & 8) != 0);
    }
    else {
      do {
        bVar1 = in(0x3da);
      } while ((bVar1 & 8) != 0);
    }
  }
  return;
}


