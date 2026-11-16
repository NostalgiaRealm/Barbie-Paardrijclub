
/* ==== FUN_20011a40 @ 20011a40 ==== 
 * signature: undefined __fastcall FUN_20011a40(int param_1)
 * body: 20011a40-20011b5e
 */

void __fastcall FUN_20011a40(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 | 0xb0;
    FUN_200116a0(param_1,uVar1,0x72,0);
    FUN_200116a0(param_1,uVar1,0x20,0);
    FUN_200116a0(param_1,uVar1,0,0);
    FUN_200116a0(param_1,uVar2 | 0xc0,0,0);
    FUN_200116a0(param_1,uVar2 | 0xe0,0,0x40);
    FUN_200116a0(param_1,uVar1,0x70,0);
    FUN_200116a0(param_1,uVar1,1,0);
    FUN_200116a0(param_1,uVar1,7,DAT_2003ea44);
    FUN_200116a0(param_1,uVar1,10,0x40);
    FUN_200116a0(param_1,uVar1,0xb,0x7f);
    FUN_200116a0(param_1,uVar1,0x40,0);
    FUN_200116a0(param_1,uVar1,0x5b,0x28);
    FUN_200116a0(param_1,uVar1,0x5d,0);
    FUN_200116a0(param_1,uVar1,100,0);
    FUN_200116a0(param_1,uVar1,0x65,0);
    FUN_200116a0(param_1,uVar1,0x26,0);
    FUN_200116a0(param_1,uVar1,6,DAT_2003ea50);
    if ((uVar2 & 3) == 0) {
      _AIL_delay_4(1);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x10);
  return;
}


