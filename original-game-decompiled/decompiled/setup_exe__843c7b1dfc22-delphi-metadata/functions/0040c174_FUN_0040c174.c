
/* ==== FUN_0040c174 @ 0040c174 ==== 
 * signature: undefined __register FUN_0040c174(void)
 * body: 0040c174-0040c254
 */

void FUN_0040c174(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0040fc88 != (char *)0x0) && (-1 < DAT_0040fd88 + -1)) {
    iVar3 = 0;
    iVar4 = DAT_0040fd88;
    do {
      iVar2 = FUN_00404de8(DAT_0040fc88,*(char **)(DAT_0040fd84 + iVar3 * 0x3c));
      if (iVar2 == 0) {
        FUN_0040c128(iVar3);
        return;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (DAT_0040fd7e == '\0') {
    uVar1 = FUN_0040b7a8();
  }
  else if (DAT_0040fd7e == '\x01') {
    uVar1 = GetUserDefaultLangID();
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    if (-1 < DAT_0040fd88 + -1) {
      iVar3 = 0;
      iVar4 = DAT_0040fd88;
      do {
        if (*(uint *)(DAT_0040fd84 + 0x28 + iVar3 * 0x3c) == (uint)uVar1) {
          FUN_0040c128(iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < DAT_0040fd88 + -1) {
      iVar3 = 0;
      iVar4 = DAT_0040fd88;
      do {
        if ((*(uint *)(DAT_0040fd84 + 0x28 + iVar3 * 0x3c) & 0x3ff) == (uint)(uVar1 & 0x3ff)) {
          FUN_0040c128(iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  FUN_0040c128(0);
  return;
}


