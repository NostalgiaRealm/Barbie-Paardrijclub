
/* ==== thunk_FUN_54462a62 @ 54462a2a ==== 
 * signature: undefined __fastcall thunk_FUN_54462a62(int param_1, int param_2)
 * body: 54462a2a-54462a2b
 * thunk to: FUN_54462a62
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54462a62(int param_1,int param_2)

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
          iVar2 = (*DAT_544a1294)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a125c) break;
          uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                           *(undefined2 *)(&DAT_544a0e08 + (uint)bVar1 * 4));
          *puVar5 = *(undefined2 *)(&DAT_544a0e08 + (uint)bVar1 * 4);
          iVar3 = uVar4 - 0x10000;
          puVar5 = puVar5 + 1;
          if (uVar4 < 0x10000) goto LAB_54462ae3;
        }
        iVar3 = uVar4 - 0x10000;
        puVar5 = puVar5 + 1;
      } while (0xffff < uVar4);
    }
LAB_54462ae3:
    _DAT_544a0db8 = _DAT_544a0db8 + -1;
    if (_DAT_544a0db8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a0da4;
    unaff_ESI = unaff_ESI + DAT_544a0da8;
    in_EAX = in_EAX + _DAT_544a0d74;
    unaff_EBX = unaff_EBX + _DAT_544a0d7c;
    param_1 = param_1 + _DAT_544a0db4;
    param_2 = DAT_544a1280 + _DAT_544a1284;
    _DAT_544a1264 = _DAT_544a1264 + 1;
    DAT_544a1280 = param_2;
  } while( true );
}


