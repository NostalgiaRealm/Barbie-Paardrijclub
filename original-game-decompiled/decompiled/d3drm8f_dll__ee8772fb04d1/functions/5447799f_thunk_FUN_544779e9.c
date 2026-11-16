
/* ==== thunk_FUN_544779e9 @ 5447799f ==== 
 * signature: undefined __fastcall thunk_FUN_544779e9(int param_1, int param_2)
 * body: 5447799f-544779a0
 * thunk to: FUN_544779e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544779e9(int param_1,int param_2)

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
          iVar2 = (*DAT_544a23b4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + DAT_544a2320);
          uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
          if (bVar1 == DAT_544a236c) break;
          iVar2 = iVar5 >> 0x10;
          iVar5 = iVar5 + _DAT_544a224c;
          *puVar6 = *(undefined1 *)
                     (DAT_544a22b4 + (iVar2 + *(int *)(DAT_544a2324 + (uint)bVar1 * 4)) * 4);
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_54477a93;
        }
        iVar5 = iVar5 + _DAT_544a224c;
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_54477a93:
    _DAT_544a22c0 = _DAT_544a22c0 + -1;
    if (_DAT_544a22c0 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a22ac;
    unaff_ESI = unaff_ESI + DAT_544a22b0;
    in_EAX = in_EAX + _DAT_544a227c;
    unaff_EBX = unaff_EBX + _DAT_544a2284;
    param_1 = param_1 + _DAT_544a22bc;
    param_2 = DAT_544a23a4 + _DAT_544a23a8;
    unaff_EBP = DAT_544a223c + _DAT_544a2244;
    _DAT_544a2374 = _DAT_544a2374 + 1;
    DAT_544a223c = unaff_EBP;
    DAT_544a23a4 = param_2;
  } while( true );
}


