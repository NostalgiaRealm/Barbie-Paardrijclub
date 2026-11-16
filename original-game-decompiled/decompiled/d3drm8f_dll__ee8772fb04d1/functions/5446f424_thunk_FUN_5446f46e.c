
/* ==== thunk_FUN_5446f46e @ 5446f424 ==== 
 * signature: undefined __fastcall thunk_FUN_5446f46e(int param_1, int param_2)
 * body: 5446f424-5446f425
 * thunk to: FUN_5446f46e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446f46e(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar6;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a1ba4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + _DAT_544a1b1c);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a1b68) break;
          iVar2 = iVar5 >> 0x10;
          iVar5 = iVar5 + _DAT_544a1a4c;
          *puVar6 = *(undefined1 *)
                     (DAT_544a1ab4 + (iVar2 + *(int *)(DAT_544a1b20 + (uint)bVar1 * 4)) * 4);
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_5446f518;
        }
        iVar5 = iVar5 + _DAT_544a1a4c;
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_5446f518:
    _DAT_544a1ac0 = _DAT_544a1ac0 + -1;
    if (_DAT_544a1ac0 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a1aac;
    unaff_ESI = unaff_ESI + DAT_544a1ab0;
    in_EAX = in_EAX + _DAT_544a1a7c;
    unaff_EBX = unaff_EBX + _DAT_544a1a84;
    param_1 = param_1 + _DAT_544a1abc;
    param_2 = DAT_544a1b8c + _DAT_544a1b90;
    unaff_EBP = DAT_544a1a3c + _DAT_544a1a44;
    _DAT_544a1b70 = _DAT_544a1b70 + 1;
    DAT_544a1a3c = unaff_EBP;
    DAT_544a1b8c = param_2;
  } while( true );
}


