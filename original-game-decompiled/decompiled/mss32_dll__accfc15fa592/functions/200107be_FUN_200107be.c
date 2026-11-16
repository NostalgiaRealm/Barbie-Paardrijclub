
/* ==== FUN_200107be @ 200107be ==== 
 * signature: uint __stdcall FUN_200107be(undefined4 * param_1)
 * body: 200107be-200107bf
 */

uint FUN_200107be(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 4;
  do {
    bVar1 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    uVar2 = uVar2 << 7 | bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      return uVar2;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar2;
}


