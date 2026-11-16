
/* ==== FUN_54460b19 @ 54460b19 ==== 
 * signature: undefined __stdcall FUN_54460b19(void)
 * body: 54460b19-54460bab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54460b19(void)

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
  undefined2 *puVar7;
  
  do {
    iVar1 = DAT_544a0ab0;
    unaff_EDI = unaff_EDI + DAT_544a05d0;
    in_EAX = in_EAX + _DAT_544a05a0;
    unaff_EBX = unaff_EBX + _DAT_544a05a8;
    iVar5 = DAT_544a0aa0 + _DAT_544a0aa4;
    iVar2 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar2;
    DAT_544a0aa0 = iVar5;
    if (iVar6 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      puVar7 = (undefined2 *)(unaff_EDI + iVar2 * 2 + -2);
      uVar3 = CONCAT31((uint3)((uint)iVar5 >> 0x1c),(char)((uint)iVar5 >> 8));
      while( true ) {
        uVar4 = uVar3 >> 4;
        iVar5 = iVar5 + iVar1;
        puVar7 = puVar7 + 1;
        uVar3 = CONCAT31((uint3)((uint)iVar5 >> 0x1c),(char)((uint)iVar5 >> 8));
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        *puVar7 = (short)*(undefined4 *)(&DAT_544a0634 + (uint)*(byte *)(uVar4 + unaff_EBP) * 4);
      }
      *puVar7 = (short)*(undefined4 *)(&DAT_544a0634 + (uint)*(byte *)(uVar4 + unaff_EBP) * 4);
    }
    _DAT_544a05e4 = _DAT_544a05e4 + -1;
  } while (_DAT_544a05e4 != 0);
  return;
}


