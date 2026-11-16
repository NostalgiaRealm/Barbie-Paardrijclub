
/* ==== FUN_20018950 @ 20018950 ==== 
 * signature: undefined __stdcall FUN_20018950(void)
 * body: 20018950-200189b3
 */

void FUN_20018950(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  LOCK();
  DAT_20036e24 = DAT_20036e24 + 1;
  UNLOCK();
  piVar2 = DAT_20036e1c;
  if (DAT_20036e24 == 1) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x2e]) {
      piVar1 = piVar2 + 0x20;
      FUN_200189c0(piVar1);
      if ((*piVar1 == 1) && (uVar3 = FUN_20018a00(piVar2), uVar3 != 0xffffffff)) {
        FUN_20018a00(piVar2);
      }
      FUN_200189e0(piVar1);
    }
  }
  LOCK();
  DAT_20036e24 = DAT_20036e24 + -1;
  UNLOCK();
  return;
}


