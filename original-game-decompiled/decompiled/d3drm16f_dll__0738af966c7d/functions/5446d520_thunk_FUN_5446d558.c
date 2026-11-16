
/* ==== thunk_FUN_5446d558 @ 5446d520 ==== 
 * signature: undefined __fastcall thunk_FUN_5446d558(int param_1, int param_2)
 * body: 5446d520-5446d521
 * thunk to: FUN_5446d558
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446d558(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar5;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar5 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a27a4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a2750) break;
          uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                           *(undefined2 *)(&DAT_544a22fc + (uint)bVar1 * 4));
          *puVar5 = *(undefined2 *)(&DAT_544a22fc + (uint)bVar1 * 4);
          iVar3 = uVar4 - 0x10000;
          puVar5 = puVar5 + 1;
          if (uVar4 < 0x10000) goto LAB_5446d5d9;
        }
        iVar3 = uVar4 - 0x10000;
        puVar5 = puVar5 + 1;
      } while (0xffff < uVar4);
    }
LAB_5446d5d9:
    _DAT_544a22a8 = _DAT_544a22a8 + -1;
    if (_DAT_544a22a8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a2294;
    unaff_ESI = unaff_ESI + DAT_544a2298;
    in_EAX = in_EAX + _DAT_544a2264;
    unaff_EBX = unaff_EBX + _DAT_544a226c;
    param_1 = param_1 + _DAT_544a22a4;
    param_2 = DAT_544a2788 + _DAT_544a278c;
    _DAT_544a2758 = _DAT_544a2758 + 1;
    DAT_544a2788 = param_2;
  } while( true );
}


