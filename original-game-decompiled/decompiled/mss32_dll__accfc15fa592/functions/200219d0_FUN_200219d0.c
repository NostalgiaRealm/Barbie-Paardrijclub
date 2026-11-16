
/* ==== FUN_200219d0 @ 200219d0 ==== 
 * signature: undefined4 __fastcall FUN_200219d0(int param_1)
 * body: 200219d0-200219f0
 */

undefined4 __fastcall FUN_200219d0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(param_1 + 0x14 + uVar1) != -1) {
      return 8;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return 0;
}


