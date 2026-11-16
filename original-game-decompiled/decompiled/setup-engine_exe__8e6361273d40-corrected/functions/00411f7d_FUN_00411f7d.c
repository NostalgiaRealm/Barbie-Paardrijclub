
/* ==== FUN_00411f7d @ 00411f7d ==== 
 * signature: undefined4 __register FUN_00411f7d(int param_1)
 * body: 00411f7d-00411f7f
 */

undefined4 FUN_00411f7d(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_00402c24(*(int **)(param_1 + 4),0x411388);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x24) = pHVar2;
      uVar1 = extraout_EDX_00;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x24) = pHVar2;
      uVar1 = extraout_EDX;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      uVar1 = FUN_00409338(0x410ee8,CONCAT31((int3)((uint)uVar1 >> 8),1),0xf022);
      FUN_004031a0(uVar1);
    }
    FUN_00411e0c(param_1);
  }
  return *(undefined4 *)(param_1 + 0x24);
}


