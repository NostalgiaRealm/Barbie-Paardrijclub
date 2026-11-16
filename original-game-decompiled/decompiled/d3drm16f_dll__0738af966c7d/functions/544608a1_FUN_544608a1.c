
/* ==== FUN_544608a1 @ 544608a1 ==== 
 * signature: undefined __fastcall FUN_544608a1(int param_1, int param_2)
 * body: 544608a1-544608a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544608a1(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar4;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      uVar3 = iVar2 * 0x10000;
      puVar4 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      do {
        iVar1 = (*DAT_544a0ab4)(param_2,param_1,unaff_ESI);
        uVar3 = CONCAT22((short)(uVar3 - 0x10000 >> 0x10),
                         *(undefined2 *)(&DAT_544a0634 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4));
        *puVar4 = *(undefined2 *)(&DAT_544a0634 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4);
        puVar4 = puVar4 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a05e4 = _DAT_544a05e4 + -1;
    if (_DAT_544a05e4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a05d0;
    unaff_ESI = unaff_ESI + DAT_544a05d4;
    in_EAX = in_EAX + _DAT_544a05a0;
    unaff_EBX = unaff_EBX + _DAT_544a05a8;
    param_1 = param_1 + _DAT_544a05e0;
    param_2 = DAT_544a0aa0 + _DAT_544a0aa4;
    DAT_544a0aa0 = param_2;
  }
  return;
}


