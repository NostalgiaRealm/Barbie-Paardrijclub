
/* ==== thunk_FUN_54473fba @ 54473f76 ==== 
 * signature: undefined __fastcall thunk_FUN_54473fba(int param_1, int param_2)
 * body: 54473f76-54473f77
 * thunk to: FUN_54473fba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54473fba(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar5;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar2 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar2 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar4 = unaff_EBP + 0x8000;
      uVar3 = iVar2 * 0x10000;
      puVar5 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      do {
        iVar1 = (*DAT_544a2fa4)(param_2,param_1,unaff_ESI);
        uVar3 = CONCAT31((int3)(uVar3 - 0x10000 >> 8),*(byte *)(iVar1 + DAT_544a2f1c));
        iVar2 = iVar4 >> 0x10;
        iVar4 = iVar4 + _DAT_544a2e48;
        *puVar5 = *(undefined2 *)
                   (DAT_544a2eb0 +
                   (iVar2 + *(int *)(DAT_544a2f20 + (uint)*(byte *)(iVar1 + DAT_544a2f1c) * 4)) * 4)
        ;
        puVar5 = puVar5 + 1;
      } while (0xffff < uVar3);
    }
    _DAT_544a2ebc = _DAT_544a2ebc + -1;
    if (_DAT_544a2ebc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a2ea8;
    unaff_ESI = unaff_ESI + DAT_544a2eac;
    in_EAX = in_EAX + _DAT_544a2e78;
    unaff_EBX = unaff_EBX + _DAT_544a2e80;
    param_1 = param_1 + _DAT_544a2eb8;
    param_2 = DAT_544a2f94 + _DAT_544a2f98;
    unaff_EBP = DAT_544a2e38 + _DAT_544a2e40;
    DAT_544a2e38 = unaff_EBP;
    DAT_544a2f94 = param_2;
  }
  return;
}


