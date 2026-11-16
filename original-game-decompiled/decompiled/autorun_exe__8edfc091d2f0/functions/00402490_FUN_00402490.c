
/* ==== FUN_00402490 @ 00402490 ==== 
 * signature: undefined4 __stdcall FUN_00402490(void)
 * body: 00402490-004024b8
 */

undefined4 FUN_00402490(void)

{
  undefined4 uVar1;
  
  if (*(code **)(DAT_0040f5cc + 0x2c) != (code *)0x0) {
    uVar1 = (**(code **)(DAT_0040f5cc + 0x2c))(DAT_0040f5cc,DAT_0040f560);
    return uVar1;
  }
  return 0;
}


