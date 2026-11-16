
/* ==== FUN_004482e0 @ 004482e0 ==== 
 * signature: uint __register FUN_004482e0(int param_1)
 * body: 004482e0-00448302
 */

uint FUN_004482e0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x140;
  if (*(char *)(param_1 + 0x105) != '\0') {
    uVar1 = 0x150;
  }
  if (*(char *)(param_1 + 0x104) == '\0') {
    uVar1 = uVar1 | 0x800;
  }
  return uVar1;
}


