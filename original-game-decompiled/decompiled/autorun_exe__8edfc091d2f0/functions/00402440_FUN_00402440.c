
/* ==== FUN_00402440 @ 00402440 ==== 
 * signature: undefined4 __stdcall FUN_00402440(void)
 * body: 00402440-00402480
 */

undefined4 FUN_00402440(void)

{
  undefined4 uVar1;
  
  if (*(int *)(DAT_0040f5cc + 0x2c) != 0) {
    uVar1 = (*DAT_0040f5c8)(DAT_0040f5cc,
                            (*(int *)(DAT_0040f5cc + 0xc) - DAT_0040f564) - DAT_0040f544);
    return uVar1;
  }
  return 0;
}


