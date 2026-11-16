
/* ==== FUN_544606b7 @ 544606b7 ==== 
 * signature: undefined __fastcall FUN_544606b7(int param_1)
 * body: 544606b7-5446073c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544606b7(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar4;
  
  do {
    unaff_EDI = unaff_EDI + DAT_5449f5d0;
    unaff_ESI = unaff_ESI + DAT_5449f5d4;
    in_EAX = in_EAX + _DAT_5449f5a0;
    unaff_EBX = unaff_EBX + _DAT_5449f5a8;
    param_1 = param_1 + _DAT_5449f5e0;
    DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      uVar3 = iVar2 * 0x10000;
      puVar4 = (undefined1 *)(unaff_EDI + iVar1);
      iVar1 = DAT_5449faa0;
      do {
        iVar2 = (*DAT_5449fab4)(iVar1,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),
                         (&DAT_5449f634)[(uint)*(byte *)(iVar2 + unaff_EBP) * 4]);
        *puVar4 = (&DAT_5449f634)[(uint)*(byte *)(iVar2 + unaff_EBP) * 4];
        puVar4 = puVar4 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_5449f5e4 = _DAT_5449f5e4 + -1;
  } while (_DAT_5449f5e4 != 0);
  return;
}


