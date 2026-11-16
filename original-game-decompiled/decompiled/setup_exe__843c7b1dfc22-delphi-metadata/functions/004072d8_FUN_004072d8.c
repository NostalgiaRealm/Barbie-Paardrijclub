
/* ==== FUN_004072d8 @ 004072d8 ==== 
 * signature: undefined __register FUN_004072d8(void)
 * body: 004072d8-00407308
 */

void FUN_004072d8(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = &DAT_0040f580;
  do {
    iVar3 = 8;
    uVar1 = uVar4;
    do {
      if ((uVar1 & 1) == 0) {
        uVar1 = uVar1 >> 1;
      }
      else {
        uVar1 = uVar1 >> 1 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *puVar2 = uVar1;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 != 0x100);
  return;
}


