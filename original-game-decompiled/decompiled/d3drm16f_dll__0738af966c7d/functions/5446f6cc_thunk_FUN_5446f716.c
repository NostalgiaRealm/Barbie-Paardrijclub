
/* ==== thunk_FUN_5446f716 @ 5446f6cc ==== 
 * signature: undefined __fastcall thunk_FUN_5446f716(int param_1, int param_2)
 * body: 5446f6cc-5446f6cd
 * thunk to: FUN_5446f716
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446f716(int param_1,int param_2)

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
  undefined2 *puVar6;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar5 = unaff_EBP + 0x8000;
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a2ba4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + _DAT_544a2b1c);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a2b68) break;
          iVar2 = iVar5 >> 0x10;
          iVar5 = iVar5 + _DAT_544a2a4c;
          *puVar6 = *(undefined2 *)
                     (DAT_544a2ab4 + (iVar2 + *(int *)(DAT_544a2b20 + (uint)bVar1 * 4)) * 4);
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_5446f7c9;
        }
        iVar5 = iVar5 + _DAT_544a2a4c;
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_5446f7c9:
    _DAT_544a2ac0 = _DAT_544a2ac0 + -1;
    if (_DAT_544a2ac0 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a2aac;
    unaff_ESI = unaff_ESI + DAT_544a2ab0;
    in_EAX = in_EAX + _DAT_544a2a7c;
    unaff_EBX = unaff_EBX + _DAT_544a2a84;
    param_1 = param_1 + _DAT_544a2abc;
    param_2 = DAT_544a2b8c + _DAT_544a2b90;
    unaff_EBP = DAT_544a2a3c + _DAT_544a2a44;
    _DAT_544a2b70 = _DAT_544a2b70 + 1;
    DAT_544a2a3c = unaff_EBP;
    DAT_544a2b8c = param_2;
  } while( true );
}


