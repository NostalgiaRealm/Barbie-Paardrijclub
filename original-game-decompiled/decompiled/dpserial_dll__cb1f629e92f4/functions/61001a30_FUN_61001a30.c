
/* ==== FUN_61001a30 @ 61001a30 ==== 
 * signature: uint __fastcall FUN_61001a30(int param_1)
 * body: 61001a30-61001a4b
 */

uint __fastcall FUN_61001a30(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x74);
  do {
    if (*piVar2 == 0) {
      return uVar1;
    }
    piVar2 = piVar2 + 0x27;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return 0xffffffff;
}


