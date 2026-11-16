
/* ==== FUN_00402c7c @ 00402c7c ==== 
 * signature: undefined4 __stdcall FUN_00402c7c(void)
 * body: 00402c7c-00402c89
 */

undefined4 FUN_00402c7c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  
  FUN_004030b0();
  do {
    uVar3 = *unaff_EBP;
    puVar1 = unaff_EBP + 1;
    unaff_EBP = unaff_EBP + 2;
    puVar2 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar2 = *puVar1;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar3;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    unaff_EBX = unaff_EBX + -2;
  } while (0 < unaff_EBX);
  return 0;
}


