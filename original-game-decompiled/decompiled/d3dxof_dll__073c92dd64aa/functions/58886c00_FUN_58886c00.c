
/* ==== FUN_58886c00 @ 58886c00 ==== 
 * signature: undefined * __stdcall FUN_58886c00(undefined1 param_1)
 * body: 58886c00-58886c0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_58886c00(undefined1 param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  int iStack_8;
  
  DAT_5889beb8 = param_1;
  puVar6 = (undefined *)0x1;
  DAT_5889809c = 1;
  while( true ) {
    uVar3 = FUN_58885340(DAT_58898088);
    if (uVar3 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar4 = *(ushort *)(PTR_DAT_588982e0 + uVar3 * 2) & 0x107;
    }
    else {
      uVar4 = FUN_5888c420(uVar3,0x107);
    }
    if (((uVar4 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2d)) break;
    if (DAT_5889809c < 0x1ff) {
      (&DAT_5889beb8)[DAT_5889809c] = (char)uVar3;
      DAT_5889809c = DAT_5889809c + 1;
    }
  }
  ppuVar7 = &PTR_s_TEMPLATE_58898008;
  bVar2 = false;
  puVar1 = &DAT_5889beb8 + DAT_5889809c;
  DAT_5889809c = DAT_5889809c + 1;
  *puVar1 = 0;
  iStack_8 = 0;
  do {
    if (0xf < iStack_8) break;
    iVar5 = lstrcmpiA(&DAT_5889beb8,*ppuVar7);
    if (iVar5 == 0) {
      bVar2 = true;
      puVar6 = ppuVar7[1];
    }
    ppuVar7 = ppuVar7 + 2;
    iStack_8 = iStack_8 + 1;
  } while (!bVar2);
  DAT_5889e8d0 = FUN_58885b50(&DAT_5889beb8);
  if (uVar3 != 0xffffffff) {
    if (DAT_588984ec < 2) {
      uVar4 = *(ushort *)(PTR_DAT_588982e0 + uVar3 * 2) & 8;
    }
    else {
      uVar4 = FUN_5888c420(uVar3,8);
    }
    if (uVar4 == 0) {
      FUN_588855f0(uVar3,DAT_58898088);
      return puVar6;
    }
  }
  if (uVar3 == 10) {
    _DAT_5889808c = _DAT_5889808c + 1;
  }
  return puVar6;
}


