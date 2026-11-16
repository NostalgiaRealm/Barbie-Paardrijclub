
/* ==== FUN_00404364 @ 00404364 ==== 
 * signature: undefined __register FUN_00404364(uint * param_1, uint * param_2)
 * body: 00404364-004043bd;004043df-004043e6
 */

void FUN_00404364(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1 & 0xfff;
  uVar2 = *param_2 & 0xfff;
  if (0x11 < uVar1) {
    if (uVar1 != 0x100) goto LAB_004043df;
    uVar1 = 8;
  }
  if (0x11 < uVar2) {
    if (uVar2 != 0x100) {
LAB_004043df:
      thunk_FUN_004026d0(uVar1);
      return;
    }
    uVar2 = 8;
  }
  (**(code **)(&UNK_004043be +
              (uint)*(byte *)(CONCAT31((int3)(uVar2 >> 8),
                                       (&switchD_004047ec::switchdataD_0047b01c)[uVar2]) + 0x47b030
                             + CONCAT31((int3)(uVar1 >> 8),
                                        (&switchD_004047ec::switchdataD_0047b01c)[uVar1]) * 8) * 4))
            ();
  return;
}


