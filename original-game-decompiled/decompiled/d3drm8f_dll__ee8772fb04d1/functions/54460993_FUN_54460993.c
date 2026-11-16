
/* ==== FUN_54460993 @ 54460993 ==== 
 * signature: undefined __stdcall FUN_54460993(void)
 * body: 54460993-54460a1c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54460993(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar7;
  
  do {
    iVar1 = DAT_5449fab0;
    unaff_EDI = unaff_EDI + DAT_5449f5d0;
    in_EAX = in_EAX + _DAT_5449f5a0;
    unaff_EBX = unaff_EBX + _DAT_5449f5a8;
    iVar5 = DAT_5449faa0 + _DAT_5449faa4;
    iVar2 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar2;
    DAT_5449faa0 = iVar5;
    if (iVar6 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      puVar7 = (undefined1 *)(unaff_EDI + iVar2 + -1);
      uVar3 = CONCAT31((uint3)((uint)iVar5 >> 0x1d),(char)((uint)iVar5 >> 8));
      while( true ) {
        uVar4 = uVar3 >> 5;
        iVar5 = iVar5 + iVar1;
        puVar7 = puVar7 + 1;
        uVar3 = CONCAT31((uint3)((uint)iVar5 >> 0x1d),(char)((uint)iVar5 >> 8));
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        *puVar7 = (&DAT_5449f634)[(uint)*(byte *)(uVar4 + unaff_EBP) * 4];
      }
      *puVar7 = (&DAT_5449f634)[(uint)*(byte *)(uVar4 + unaff_EBP) * 4];
    }
    _DAT_5449f5e4 = _DAT_5449f5e4 + -1;
  } while (_DAT_5449f5e4 != 0);
  return;
}


