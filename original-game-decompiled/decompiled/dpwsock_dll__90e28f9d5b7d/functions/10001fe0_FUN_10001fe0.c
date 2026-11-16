
/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: uint __fastcall FUN_10001fe0(int param_1)
 * body: 10001fe0-1000201c
 */

uint __fastcall FUN_10001fe0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_100015f0(param_1);
  piVar1 = (int *)(param_1 + 0x94);
  do {
    if (*piVar1 == 0) {
      FUN_10001600(param_1);
      return uVar2;
    }
    piVar1 = piVar1 + 0x1c;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  FUN_10001600(param_1);
  return 0xffffffff;
}


