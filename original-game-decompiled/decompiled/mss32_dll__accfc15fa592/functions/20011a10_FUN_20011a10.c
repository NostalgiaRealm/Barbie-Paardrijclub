
/* ==== FUN_20011a10 @ 20011a10 ==== 
 * signature: undefined __fastcall FUN_20011a10(int param_1)
 * body: 20011a10-20011a3e
 */

void __fastcall FUN_20011a10(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = *(uint *)(param_1 + 0x418 + uVar2 * 4);
    if (uVar1 != 0xffffffff) {
      FUN_20011250(param_1,uVar2 | 0xb0,7,uVar1,0);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x10);
  return;
}


