
/* ==== FUN_58886c0d @ 58886c0d ==== 
 * signature: undefined * __stdcall FUN_58886c0d(void)
 * body: 58886c0d-58886d4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_58886c0d(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  int iStack00000004;
  
  puVar5 = (undefined *)0x1;
  DAT_5889809c = 1;
  while( true ) {
    uVar2 = FUN_58885340(DAT_58898088);
    if (uVar2 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar3 = *(ushort *)(PTR_DAT_588982e0 + uVar2 * 2) & 0x107;
    }
    else {
      uVar3 = FUN_5888c420(uVar2,0x107);
    }
    if (((uVar3 == 0) && (uVar2 != 0x5f)) && (uVar2 != 0x2d)) break;
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar2;
      DAT_5889809c = DAT_5889809c + 1;
    }
  }
  ppuVar6 = &PTR_s_TEMPLATE_58898008;
  iStack00000004 = 0;
  puVar1 = &DAT_5889beb8 + DAT_5889809c;
  DAT_5889809c = DAT_5889809c + 1;
  *puVar1 = 0;
  iVar7 = 0;
  do {
    if (0xf < iVar7) break;
    iVar4 = lstrcmpiA(&DAT_5889beb8,*ppuVar6);
    if (iVar4 == 0) {
      iStack00000004 = 1;
      puVar5 = ppuVar6[1];
    }
    ppuVar6 = ppuVar6 + 2;
    iVar7 = iVar7 + 1;
  } while (iStack00000004 == 0);
  DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
  if (uVar2 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar3 = *(ushort *)(PTR_DAT_588982e0 + uVar2 * 2) & 8;
    }
    else {
      uVar3 = FUN_5888c420(uVar2,8);
    }
    if (uVar3 == 0) {
      FUN_588855f0(uVar2,DAT_58898088);
      return puVar5;
    }
  }
  if (uVar2 == 10) {
    _DAT_5889808c = _DAT_5889808c + 1;
  }
  return puVar5;
}


