
/* ==== thunk_FUN_54480e5f @ 54480e27 ==== 
 * signature: undefined __fastcall thunk_FUN_54480e5f(int param_1, int param_2)
 * body: 54480e27-54480e28
 * thunk to: FUN_54480e5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54480e5f(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  ushort extraout_var;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar5;
  int unaff_EDI;
  undefined2 *puVar6;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar5 = (ushort *)(unaff_ESI + iVar2 * 2);
      puVar6 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a48d4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if ((bVar1 != DAT_544a489c) && (extraout_var <= *puVar5)) break;
          iVar3 = uVar4 - 0x10000;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_54480ef5;
        }
        *puVar5 = extraout_var;
        uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                         *(undefined2 *)(&DAT_544a4448 + (uint)bVar1 * 4));
        *puVar6 = *(undefined2 *)(&DAT_544a4448 + (uint)bVar1 * 4);
        iVar3 = uVar4 - 0x10000;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_54480ef5:
    _DAT_544a43f8 = _DAT_544a43f8 + -1;
    if (_DAT_544a43f8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a43e4;
    unaff_ESI = unaff_ESI + DAT_544a43e8;
    in_EAX = in_EAX + _DAT_544a43b4;
    unaff_EBX = unaff_EBX + _DAT_544a43bc;
    param_1 = param_1 + _DAT_544a43f4;
    param_2 = DAT_544a48c0 + _DAT_544a48c4;
    _DAT_544a48a4 = _DAT_544a48a4 + 1;
    DAT_544a48c0 = param_2;
  } while( true );
}


