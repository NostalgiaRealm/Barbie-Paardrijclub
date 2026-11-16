
/* ==== FUN_70050cc0 @ 70050cc0 ==== 
 * signature: undefined4 __stdcall FUN_70050cc0(void)
 * body: 70050cc0-70050d15
 */

undefined4 FUN_70050cc0(void)

{
  undefined4 *puVar1;
  
  while (DAT_70067d38 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DAT_70067d38[9];
    FUN_70057c00((LPVOID)*DAT_70067d38);
    FUN_70057c00((LPVOID)DAT_70067d38[1]);
    FUN_70057c00(DAT_70067d38);
    DAT_70067d38 = puVar1;
  }
  DAT_70067d38 = (undefined4 *)0x0;
  return 0;
}


