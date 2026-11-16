
/* ==== thunk_FUN_54469ca3 @ 54469c71 ==== 
 * signature: undefined __fastcall thunk_FUN_54469ca3(int param_1, int param_2)
 * body: 54469c71-54469c72
 * thunk to: FUN_54469ca3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54469ca3(int param_1,int param_2)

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
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      uVar3 = iVar2 * 0x10000;
      puVar4 = (undefined1 *)(unaff_EDI + iVar1);
      do {
        iVar1 = (*DAT_544a0fa4)(param_2,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),
                         (&DAT_544a0b08)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4]);
        *puVar4 = (&DAT_544a0b08)[(uint)*(byte *)(iVar1 + unaff_EBP) * 4];
        puVar4 = puVar4 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a0ab4 = _DAT_544a0ab4 + -1;
    if (_DAT_544a0ab4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a0aa0;
    unaff_ESI = unaff_ESI + DAT_544a0aa4;
    in_EAX = in_EAX + _DAT_544a0a70;
    unaff_EBX = unaff_EBX + _DAT_544a0a78;
    param_1 = param_1 + _DAT_544a0ab0;
    param_2 = DAT_544a0f88 + _DAT_544a0f8c;
    DAT_544a0f88 = param_2;
  }
  return;
}


