
/* ==== FUN_00430e9a @ 00430e9a ==== 
 * signature: uint __register FUN_00430e9a(int param_1)
 * body: 00430e9a-00430e9b
 */

uint FUN_00430e9a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_004035f8(param_1);
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      uVar3 = (uVar3 << 7 | uVar3 >> 0x19) + (uint)*(byte *)(param_1 + -1 + iVar2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return uVar3;
}


